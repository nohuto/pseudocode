/*
 * XREFs of ACPIVerifyAndCopyFirmwareDependencies
 * Callers:
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessPowerResourcePhaseSetupOnOff
 *     ACPIBuildProcessRunMethodPhaseCheckSta
 *     ACPIBuildProcessThermalZoneCheckType
 * Callees:
 *     ACPIWriteEventLogEntry
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     memmove
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall ACPIVerifyAndCopyFirmwareDependencies(__int64 *BugCheckParameter2, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  bool v6; // zf
  unsigned int *v9; // rax
  SIZE_T v10; // r14
  __int64 v11; // r13
  const void **v12; // rdi
  unsigned int *v13; // rsi
  int v14; // ecx
  __int64 v15; // rax
  _OWORD *Pool2; // rax
  _OWORD *v17; // rsi
  size_t v18; // r8
  __int64 v19; // r14
  __int64 v20; // rbp
  __int64 v21; // r15
  __int64 v22; // rax
  unsigned int v23; // [rsp+78h] [rbp+10h]
  HANDLE hHeap; // [rsp+80h] [rbp+18h] BYREF
  unsigned int *v25; // [rsp+88h] [rbp+20h]

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_WORD *)(a2 + 2) == 4;
  hHeap = 0LL;
  if ( v6 )
  {
    v9 = *(unsigned int **)(a2 + 32);
    v10 = *(unsigned int *)(a2 + 24) + 40LL;
    v25 = v9;
    v23 = 0;
    v11 = *v9;
    v12 = (const void **)(v9 + 8);
    if ( (_DWORD)v11 )
    {
      v13 = v9 + 8;
      do
      {
        v14 = AMLIGetNameSpaceObject(*((_BYTE **)v13 + 1), BugCheckParameter2, &hHeap, 0);
        if ( v14 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x15u,
              0xBu,
              &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
              v14);
          }
          KeBugCheckEx(0xA5u, 0x18uLL, (ULONG_PTR)BugCheckParameter2, *((_QWORD *)v13 + 1), 0LL);
        }
        if ( !hHeap || *(_WORD *)(*(_QWORD *)hHeap + 66LL) != 6 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_s(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x15u,
              0xCu,
              &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
              *((const char **)v13 + 1));
          }
          KeBugCheckEx(0xA5u, 0x19uLL, (ULONG_PTR)BugCheckParameter2, *((_QWORD *)v13 + 1), 0LL);
        }
        AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
        v15 = *v13;
        v13 += 10;
        v10 += v15;
        hHeap = 0LL;
        ++v23;
      }
      while ( v23 < (unsigned int)v11 );
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'OpcA');
    v17 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = *(_OWORD *)a2;
      Pool2[1] = *(_OWORD *)(a2 + 16);
      v18 = *((unsigned int *)Pool2 + 6);
      *((_QWORD *)Pool2 + 4) = (char *)Pool2 + 40;
      memmove((char *)Pool2 + 40, *(const void **)(a2 + 32), v18);
      v19 = *(unsigned int *)(a2 + 24) + 40LL;
      if ( (_DWORD)v11 )
      {
        v20 = *((_QWORD *)v17 + 4) - (_QWORD)v25;
        v21 = v11;
        do
        {
          *(const void **)((char *)v12 + v20 + 8) = (char *)v17 + v19;
          memmove((char *)v17 + v19, v12[1], *(unsigned int *)v12);
          v22 = *(unsigned int *)((char *)v12 + v20);
          v12 += 5;
          v19 += v22;
          --v21;
        }
        while ( v21 );
      }
    }
    else
    {
      v3 = -1073741670;
    }
    *a3 = v17;
    return v3;
  }
  else
  {
    ACPIWriteEventLogEntry(-1073414127, 0LL, 0);
    return 3221225485LL;
  }
}
