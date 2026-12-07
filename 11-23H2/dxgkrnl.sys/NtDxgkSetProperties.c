/*
 * XREFs of NtDxgkSetProperties
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$03@@QEAAPEAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PresentDurationPlaneProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_DURATION_PLANE@@_N@Z
 *     ?ProcessBoostedVSyncEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE@@_N@Z
 *     ?ProcessDefaultHighPerformanceAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessUserPreferredAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessVrrEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE@@_N@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall NtDxgkSetProperties(ULONG64 a1)
{
  __int128 *v1; // rdx
  __int128 v2; // xmm1
  size_t v3; // rbx
  struct _LUID *v4; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int128 v11; // [rsp+58h] [rbp-60h]
  PVOID P; // [rsp+88h] [rbp-30h] BYREF
  _BYTE v13[4]; // [rsp+90h] [rbp-28h] BYREF
  int v14; // [rsp+94h] [rbp-24h]

  v1 = (__int128 *)a1;
  P = 0LL;
  v14 = 0;
  if ( a1 >= MmUserProbeAddress )
  {
    v1 = (__int128 *)MmUserProbeAddress;
  }
  v11 = *v1;
  v2 = v1[1];
  if ( !(_QWORD)v2 || !DWORD1(v11) || *((_QWORD *)&v11 + 1) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    P = 0LL;
    v14 = 0;
    return 3221225485LL;
  }
  if ( (unsigned int)v11 <= 2 )
  {
LABEL_7:
    v3 = 16LL;
    goto LABEL_8;
  }
  if ( (_DWORD)v11 != 3 )
  {
    if ( (_DWORD)v11 != 5 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid D3DKMT_PROPERTIES_TYPE, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      P = 0LL;
      v14 = 0;
      return 3221225485LL;
    }
    goto LABEL_7;
  }
  v3 = 32LL;
LABEL_8:
  if ( DWORD1(v11) < (unsigned int)v3 )
  {
    WdLogSingleEntry2(2LL, (int)v11, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid propertydata size specified for D3DKMT_PROPERTIES_TYPE %d, returning 0x%I64x",
      (int)v11,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    P = 0LL;
    v14 = 0;
    return 3221225485LL;
  }
  else
  {
    v4 = (struct _LUID *)PagedPoolZeroedArray<unsigned char,4>::AllocateElements(&P, v3);
    if ( v4 )
    {
      if ( v3 + (unsigned __int64)v2 < (unsigned __int64)v2 || v3 + (unsigned __int64)v2 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v4, (const void *)v2, v3);
      Current = DXGPROCESS::GetCurrent(v7, v6);
      if ( (_DWORD)v11 )
      {
        switch ( (_DWORD)v11 )
        {
          case 1:
            v9 = ProcessUserPreferredAdapterProperty(
                   Current,
                   (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)v4,
                   1);
            break;
          case 2:
            v9 = ProcessDefaultHighPerformanceAdapterProperty(
                   Current,
                   (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)v4,
                   1);
            break;
          case 3:
            v9 = PresentDurationPlaneProperty(Current, v4, 1);
            break;
          default:
            v9 = ProcessBoostedVSyncEligibleProperty(
                   Current,
                   (struct _D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE *)v4,
                   1);
            break;
        }
      }
      else
      {
        v9 = ProcessVrrEligibleProperty(Current, (struct _D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE *)v4, 1);
      }
      v10 = v9;
      if ( P != v13 )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
      }
      return v10;
    }
    else
    {
      WdLogSingleEntry2(2LL, v3, -1073741801LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating pPropertyData of size 0x%I64x, returning 0x%I64x",
        v3,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      if ( P != v13 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v14 = 0;
      return 3221225495LL;
    }
  }
}
