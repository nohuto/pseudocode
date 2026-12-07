/*
 * XREFs of NtDxgkOutputDuplPresentToHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$0BA@@@QEAAPEAEI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@I$03@@QEAAPEAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?TranslateAndCopyDWMMoveRegionToDDAMoveRegions@@YAXKPEBU_D3DKMT_MOVE_RECT@@PEAU1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall NtDxgkOutputDuplPresentToHwQueue(_OWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *v7; // r14
  __int64 CurrentProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  PVOID v12; // rax
  PVOID v13; // rcx
  size_t v14; // r8
  const void *v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // r15
  unsigned int v18; // edi
  unsigned __int64 v19; // rcx
  unsigned int v20; // edi
  unsigned int v21; // esi
  unsigned int v22; // eax
  unsigned int v23; // edx
  char *v24; // rsi
  struct _D3DKMT_MOVE_RECT *v25; // rbx
  const void *v26; // rdx
  unsigned int v27; // ecx
  ULONG64 v28; // r9
  unsigned int v29; // ebx
  __int64 v30; // [rsp+28h] [rbp-D0h]
  _OWORD v31[4]; // [rsp+50h] [rbp-A8h] BYREF
  struct DXGPROCESS *v32; // [rsp+90h] [rbp-68h]
  PVOID P; // [rsp+98h] [rbp-60h] BYREF
  _BYTE v34[16]; // [rsp+A0h] [rbp-58h] BYREF
  int v35; // [rsp+B0h] [rbp-48h]
  PVOID v36; // [rsp+B8h] [rbp-40h] BYREF
  _BYTE v37[16]; // [rsp+C0h] [rbp-38h] BYREF
  int v38; // [rsp+D0h] [rbp-28h]

  memset(v31, 0, sizeof(v31));
  Current = DXGPROCESS::GetCurrent(v3, v2);
  v7 = Current;
  v32 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v30 = PsGetCurrentProcess(v10, v9);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v30,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (*((_DWORD *)Current + 106) & 4) == 0 )
  {
    WdLogSingleEntry1(2LL, 2859LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Function can only be called from DWM process",
      2859LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  P = 0LL;
  v35 = 0;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (_OWORD *)MmUserProbeAddress;
  }
  v31[0] = *a1;
  v31[1] = a1[1];
  v31[2] = a1[2];
  v31[3] = a1[3];
  if ( !DWORD2(v31[0]) )
  {
    WdLogSingleEntry1(3LL, 2871LL);
    if ( P != v34 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    P = 0LL;
    v35 = 0;
    return 3221225485LL;
  }
  v12 = PagedPoolZeroedArray<unsigned int,4>::AllocateElements(&P, DWORD2(v31[0]));
  v13 = P;
  if ( !v12 )
  {
    if ( P != v34 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v35 = 0;
    return 3221225495LL;
  }
  v14 = 4LL * DWORD2(v31[0]);
  v15 = *(const void **)&v31[1];
  if ( *(_QWORD *)&v31[1] + v14 < *(_QWORD *)&v31[1] || *(_QWORD *)&v31[1] + v14 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v13, v15, v14);
  *(_QWORD *)&v31[1] = P;
  v16 = 16LL * DWORD2(v31[1]);
  v17 = 0xFFFFFFFFLL;
  if ( v16 <= 0xFFFFFFFF )
  {
    v17 = (unsigned int)v16;
  }
  v18 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v16 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, 2899LL);
    if ( P != v34 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v18;
  }
  v19 = 24LL * DWORD2(v31[2]);
  v20 = -1;
  if ( v19 <= 0xFFFFFFFF )
  {
    v20 = 24 * DWORD2(v31[2]);
  }
  v21 = v19 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v19 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, 2906LL);
    goto LABEL_32;
  }
  v22 = v20 + v17;
  v23 = -1;
  if ( v20 + (unsigned int)v17 >= v20 )
  {
    v23 = v20 + v17;
  }
  v21 = v22 < v20 ? 0xC0000095 : 0;
  if ( v22 < v20 )
  {
    WdLogSingleEntry1(3LL, 2913LL);
LABEL_32:
    if ( P != v34 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v21;
  }
  v36 = 0LL;
  v38 = 0;
  if ( v23 )
  {
    v24 = (char *)PagedPoolZeroedArray<unsigned char,16>::AllocateElements(&v36, v23);
    if ( !v24 )
    {
      WdLogSingleEntry1(6LL, 2925LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to alloc buffer for kernel copy of meta data.",
        2925LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( v36 != v37 && v36 )
      {
        ExFreePoolWithTag(v36, 0);
      }
      v36 = 0LL;
      v38 = 0;
      if ( P != v34 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return 3221225495LL;
    }
    v25 = (struct _D3DKMT_MOVE_RECT *)&v24[16 * DWORD2(v31[1])];
    if ( DWORD2(v31[1]) )
    {
      v26 = *(const void **)&v31[2];
      if ( (unsigned __int64)(*(_QWORD *)&v31[2] + v17) < *(_QWORD *)&v31[2]
        || *(_QWORD *)&v31[2] + v17 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v24, v26, (unsigned int)v17);
      *(_QWORD *)&v31[2] = v24;
    }
    else
    {
      *(_QWORD *)&v31[2] = 0LL;
    }
    v27 = DWORD2(v31[2]);
    if ( DWORD2(v31[2]) )
    {
      if ( v20 )
      {
        v28 = *(_QWORD *)&v31[3] + v20;
        if ( v28 > MmUserProbeAddress || v28 < *(_QWORD *)&v31[3] )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
          v27 = DWORD2(v31[2]);
        }
      }
      TranslateAndCopyDWMMoveRegionToDDAMoveRegions(v27, *(const struct _D3DKMT_MOVE_RECT **)&v31[3], v25);
      *(_QWORD *)&v31[3] = v25;
    }
    else
    {
      *(_QWORD *)&v31[3] = 0LL;
    }
  }
  else
  {
    *(_QWORD *)&v31[2] = 0LL;
    *(_QWORD *)&v31[3] = 0LL;
  }
  v29 = OutputDuplPresentToHwQueue((struct _D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE *)v31, v7);
  if ( v36 != v37 && v36 )
  {
    ExFreePoolWithTag(v36, 0);
  }
  v36 = 0LL;
  v38 = 0;
  if ( P != v34 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v29;
}
