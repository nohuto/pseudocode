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
  _DWORD *v9; // rdi
  unsigned int v10; // r12d
  SIZE_T v11; // r14
  unsigned int v12; // eax
  int v13; // ecx
  _OWORD *Pool2; // rax
  _OWORD *v15; // rbp
  size_t v16; // r8
  __int64 v17; // r15
  const void **v18; // rsi
  __int64 v19; // r14
  __int64 v20; // rdi
  __int64 v21; // rax
  unsigned int v22; // [rsp+78h] [rbp+10h]
  HANDLE hHeap; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_WORD *)(a2 + 2) == 4;
  hHeap = 0LL;
  if ( v6 )
  {
    v9 = *(_DWORD **)(a2 + 32);
    v10 = 0;
    v11 = *(unsigned int *)(a2 + 24) + 40LL;
    v12 = *v9;
    v22 = *v9;
    while ( v10 < v12 )
    {
      v13 = AMLIGetNameSpaceObject(*(_BYTE **)&v9[10 * v10 + 10], BugCheckParameter2, &hHeap, 0);
      if ( v13 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            0xBu,
            (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
            v13);
        }
        KeBugCheckEx(0xA5u, 0x18uLL, (ULONG_PTR)BugCheckParameter2, *(_QWORD *)&v9[10 * v10 + 10], 0LL);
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
            (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
            *(const char **)&v9[10 * v10 + 10]);
        }
        KeBugCheckEx(0xA5u, 0x19uLL, (ULONG_PTR)BugCheckParameter2, *(_QWORD *)&v9[10 * v10 + 10], 0LL);
      }
      AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
      v11 += (unsigned int)v9[10 * v10 + 8];
      hHeap = 0LL;
      v12 = v22;
      ++v10;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'OpcA');
    v15 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = *(_OWORD *)a2;
      Pool2[1] = *(_OWORD *)(a2 + 16);
      v16 = *((unsigned int *)Pool2 + 6);
      *((_QWORD *)Pool2 + 4) = (char *)Pool2 + 40;
      memmove((char *)Pool2 + 40, *(const void **)(a2 + 32), v16);
      v17 = *(unsigned int *)(a2 + 24) + 40LL;
      if ( v22 )
      {
        v18 = (const void **)(v9 + 8);
        v19 = *((_QWORD *)v15 + 4) - (_QWORD)v9;
        v20 = v22;
        do
        {
          *(const void **)((char *)v18 + v19 + 8) = (char *)v15 + v17;
          memmove((char *)v15 + v17, v18[1], *(unsigned int *)v18);
          v21 = *(unsigned int *)((char *)v18 + v19);
          v18 += 5;
          v17 += v21;
          --v20;
        }
        while ( v20 );
      }
    }
    else
    {
      v3 = -1073741670;
    }
    *a3 = v15;
    return v3;
  }
  else
  {
    ACPIWriteEventLogEntry(-1073414127, 0LL, 0);
    return 3221225485LL;
  }
}
