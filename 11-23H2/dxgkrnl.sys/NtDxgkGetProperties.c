/*
 * XREFs of NtDxgkGetProperties
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PresentDurationPlaneProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_DURATION_PLANE@@_N@Z
 *     ?PresentStatsDwm2Property@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_STATS_DWM2@@@Z
 *     ?ProcessBoostedVSyncEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE@@_N@Z
 *     ?ProcessDefaultHighPerformanceAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessUserPreferredAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessVrrEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE@@_N@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_3285488955__private_IsEnabledDeviceUsage
 *     memmove
 *     memset
 */

__int64 __fastcall NtDxgkGetProperties(ULONG64 a1)
{
  int v1; // edi
  _OWORD *v2; // rax
  __int128 v3; // xmm1
  char *v4; // r15
  __int64 result; // rax
  int v6; // r13d
  unsigned int v7; // ebx
  __int64 v8; // r12
  struct _LUID *Pool2; // rsi
  size_t v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v15; // r12
  struct DXGTHREAD *Current; // rax
  struct DXGPROCESS *v17; // rcx
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  unsigned int v20; // eax
  unsigned int v21; // ebx
  char *v22; // rcx
  struct _LUID *v23; // [rsp+58h] [rbp-80h]
  __int128 v25; // [rsp+70h] [rbp-68h]
  struct _LUID *P; // [rsp+98h] [rbp-40h]
  _BYTE v27[4]; // [rsp+A0h] [rbp-38h] BYREF
  unsigned int v28; // [rsp+A4h] [rbp-34h]

  v1 = 0;
  P = 0LL;
  v28 = 0;
  v2 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v2 = (_OWORD *)MmUserProbeAddress;
  }
  v25 = *v2;
  v3 = v2[1];
  v4 = (char *)*((_QWORD *)v2 + 2);
  if ( (_QWORD)v3 && DWORD1(v25) && !DWORD2(v25) )
  {
    v6 = *v2;
    switch ( (int)v25 )
    {
      case 0:
      case 1:
      case 2:
      case 5:
        v7 = 16;
        goto LABEL_12;
      case 3:
        v7 = 32;
        goto LABEL_12;
      case 4:
        v7 = 64;
LABEL_12:
        if ( DWORD1(v25) < v7 )
        {
          WdLogSingleEntry2(2LL, (int)v25, -1073741811LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid propertydata size specified for D3DKMT_PROPERTIES_TYPE %d, returning 0x%I64x",
            (int)v25,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
          v28 = 0;
          return 3221225485LL;
        }
        v8 = v7;
        if ( 0xFFFFFFFFFFFFFFFFuLL / v7 )
        {
          Pool2 = (struct _LUID *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'KgxD');
          P = Pool2;
          v28 = v7;
          v23 = Pool2;
          v8 = v7;
        }
        else
        {
          Pool2 = 0LL;
          v23 = 0LL;
        }
        v10 = v7;
        if ( !Pool2 )
        {
          WdLogSingleEntry2(2LL, v7, -1073741801LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Out of memory allocating pPropertyData of size 0x%I64x, returning 0x%I64x",
            v8,
            -1073741801LL,
            0LL,
            0LL,
            0LL);
          if ( P != (struct _LUID *)v27 )
          {
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
            }
          }
          v28 = 0;
          return 3221225495LL;
        }
        if ( v7 + (unsigned __int64)v3 < (unsigned __int64)v3 || v7 + (unsigned __int64)v3 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(Pool2, (const void *)v3, v7);
        CurrentProcess = PsGetCurrentProcess(v12, v11);
        ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
        v15 = (struct DXGPROCESS *)ProcessDxgProcess;
        if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
        {
          goto LABEL_32;
        }
        Current = DXGTHREAD::GetCurrent();
        if ( Current )
        {
          v17 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
          if ( !v17 )
          {
            v17 = v15;
          }
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
          v17 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
          if ( v17 )
          {
            v4 = (char *)v3;
            v6 = v25;
            Pool2 = v23;
          }
          else
          {
            WdLogSingleEntry1(2LL, 2923LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to find DXGPROCESS",
              2923LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v4 = (char *)v3;
            v6 = v25;
            Pool2 = v23;
LABEL_32:
            v17 = v15;
          }
        }
        switch ( v6 )
        {
          case 0:
            v20 = ProcessVrrEligibleProperty(v17, (struct _D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE *)Pool2, 0);
            goto LABEL_43;
          case 1:
            v20 = ProcessUserPreferredAdapterProperty(
                    v17,
                    (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)Pool2,
                    0);
            goto LABEL_43;
          case 2:
            v20 = ProcessDefaultHighPerformanceAdapterProperty(
                    v17,
                    (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)Pool2,
                    0);
            goto LABEL_43;
          case 3:
            v20 = PresentDurationPlaneProperty(v17, Pool2, 0);
            goto LABEL_43;
          case 4:
            if ( Pool2[1].LowPart >= 0x38 )
            {
              v20 = PresentStatsDwm2Property(
                      (struct _KTHREAD **)v17,
                      (struct _D3DKMT_PROPERTIES_PRESENT_STATS_DWM2 *)Pool2);
LABEL_43:
              v21 = v20;
              LOBYTE(v1) = (unsigned int)Feature_3285488955__private_IsEnabledDeviceUsage() != 0;
              if ( v1 )
              {
                if ( (unsigned __int64)&v4[v10] > MmUserProbeAddress || &v4[v10] <= v4 )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                v22 = v4;
              }
              else
              {
                v22 = *(char **)(a1 + 16);
                if ( (unsigned __int64)&v22[v10] > MmUserProbeAddress || &v22[v10] <= v22 )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
              }
              memmove(v22, Pool2, v10);
              if ( P != (struct _LUID *)v27 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              result = v21;
            }
            else
            {
              WdLogSingleEntry1(2LL, -1073741811LL);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid cbSize specified of PresentStatsDwm2 , returning 0x%I64x",
                -1073741811LL,
                0LL,
                0LL,
                0LL,
                0LL);
              if ( P != (struct _LUID *)v27 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              result = 3221225485LL;
            }
            break;
          case 5:
            v20 = ProcessBoostedVSyncEligibleProperty(
                    v17,
                    (struct _D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE *)Pool2,
                    0);
            goto LABEL_43;
        }
        break;
      default:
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
        return 3221225485LL;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    v28 = 0;
    return 3221225485LL;
  }
  return result;
}
