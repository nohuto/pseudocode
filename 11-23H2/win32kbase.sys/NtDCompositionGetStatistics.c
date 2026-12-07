/*
 * XREFs of NtDCompositionGetStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?QueryStats@CConnection@DirectComposition@@QEAA_N_KPEAUtagCOMPOSITION_FRAME_STATS@@IPEAUtagCOMPOSITION_TARGET_ID@@PEAI@Z
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtDCompositionGetStatistics(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int *a5)
{
  unsigned int v6; // esi
  int v7; // edi
  unsigned __int64 v8; // r13
  struct tagCOMPOSITION_TARGET_ID *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  DirectComposition::CConnection *DefaultConnection; // r12
  __int64 v14; // r10
  unsigned int i; // edx
  __int64 v16; // r9
  __int64 v17; // r8
  ULONG64 v18; // rcx
  unsigned int v20; // [rsp+30h] [rbp-128h] BYREF
  struct tagCOMPOSITION_TARGET_ID *v21; // [rsp+38h] [rbp-120h]
  unsigned int v22; // [rsp+40h] [rbp-118h]
  unsigned int v23; // [rsp+50h] [rbp-108h]
  unsigned __int64 v24; // [rsp+58h] [rbp-100h]
  __int64 v25; // [rsp+60h] [rbp-F8h]
  unsigned __int64 v26; // [rsp+68h] [rbp-F0h]
  __int64 v27; // [rsp+70h] [rbp-E8h]
  unsigned int *v28; // [rsp+78h] [rbp-E0h]
  __int128 v29; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+90h] [rbp-C8h]
  _BYTE v31[112]; // [rsp+A0h] [rbp-B8h] BYREF

  v25 = a4;
  v26 = a2;
  v6 = a3;
  v22 = a3;
  v27 = a4;
  v28 = a5;
  v7 = 0;
  v8 = 0LL;
  v24 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v20 = 0;
  if ( a1 && a2 && (a4 || !a3) )
  {
    if ( a1 + 1 < a1 || (unsigned __int64)(a1 + 1) > MmUserProbeAddress )
    {
      a1 = (unsigned __int64 *)MmUserProbeAddress;
    }
    v8 = *a1;
    v24 = *a1;
  }
  else
  {
    v7 = -1073741811;
  }
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      v6 = 256;
      if ( a3 <= 0x100 )
      {
        v6 = a3;
      }
      if ( v6 <= 4 )
      {
        v9 = (struct tagCOMPOSITION_TARGET_ID *)v31;
      }
      else
      {
        v9 = (struct tagCOMPOSITION_TARGET_ID *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                                                  gpLeakTrackingAllocator,
                                                  260LL,
                                                  28LL * v6,
                                                  0x61644344u);
        if ( !v9 )
        {
          v7 = -1073741801;
        }
      }
      v21 = v9;
    }
    if ( v7 >= 0 )
    {
      KeEnterCriticalRegion();
      DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v11, v10, v12);
      if ( DefaultConnection )
      {
        if ( !DirectComposition::CConnection::QueryStats(
                DefaultConnection,
                v8,
                (struct tagCOMPOSITION_FRAME_STATS *)&v29,
                v6,
                v9,
                &v20) )
        {
          v7 = -1073741275;
        }
        DirectComposition::CConnection::Release(DefaultConnection);
      }
      else
      {
        v7 = -1073741790;
      }
      KeLeaveCriticalRegion();
      if ( v7 >= 0 )
      {
        if ( a2 + 24 < a2 || a2 + 24 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        *(_OWORD *)a2 = v29;
        *(_QWORD *)(a2 + 16) = v30;
        v14 = v25;
        if ( v25 )
        {
          for ( i = 0; ; ++i )
          {
            v23 = i;
            if ( i >= v6 )
            {
              break;
            }
            v16 = 28LL * i;
            v17 = v16 + v14;
            v18 = v16 + v14 + 28;
            if ( v18 < v16 + v14 || v18 > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            *(_OWORD *)v17 = *(_OWORD *)((char *)v9 + v16);
            *(_QWORD *)(v17 + 16) = *(_QWORD *)((char *)v9 + v16 + 16);
            *(_DWORD *)(v17 + 24) = *(_DWORD *)((char *)v9 + v16 + 24);
          }
        }
        if ( a5 )
        {
          if ( a5 + 1 < a5 || (unsigned __int64)(a5 + 1) > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          *a5 = v20;
        }
      }
    }
  }
  if ( v9 && v9 != (struct tagCOMPOSITION_TARGET_ID *)v31 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v9);
  }
  return (unsigned int)v7;
}
