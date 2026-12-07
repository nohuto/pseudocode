/*
 * XREFs of PopFxCreateDeviceCommon
 * Callers:
 *     PopFxAcpiRegisterDevice
 *     PopFxRegisterDeviceWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoInitializeRemoveLockEx
 *     PopFxDuplicateUniqueId
 */

__int64 __fastcall PopFxCreateDeviceCommon(const void **a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  int v6; // edi
  char *Pool2; // rax
  char *v8; // rbx
  _QWORD *v9; // rax
  PVOID P[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)P = 0LL;
  v6 = PopFxDuplicateUniqueId(a1, (__int64)P);
  if ( v6 >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x500uLL, 'MXFP');
    v8 = Pool2;
    if ( Pool2 )
    {
      *(_OWORD *)(Pool2 + 216) = *(_OWORD *)P;
      *((_QWORD *)Pool2 + 1) = Pool2;
      *(_QWORD *)Pool2 = Pool2;
      v9 = Pool2 + 200;
      v9[1] = v9;
      *v9 = v9;
      *((_QWORD *)v8 + 73) = v8 + 576;
      *((_QWORD *)v8 + 72) = v8 + 576;
      *((_WORD *)v8 + 284) = 0;
      v8[570] = 6;
      *((_DWORD *)v8 + 143) = 1;
      *((_QWORD *)v8 + 45) = 0LL;
      *((_QWORD *)v8 + 48) = v8 + 376;
      *((_QWORD *)v8 + 47) = v8 + 376;
      *((_QWORD *)v8 + 46) = 0LL;
      v8[368] = 9;
      *((_QWORD *)v8 + 49) = 0LL;
      *((_DWORD *)v8 + 107) = 0;
      *((_WORD *)v8 + 212) = 0;
      *((_QWORD *)v8 + 57) = PopFxIdleTimeoutDpcRoutine;
      *((_DWORD *)v8 + 108) = 275;
      *((_QWORD *)v8 + 58) = v8;
      *((_QWORD *)v8 + 61) = 0LL;
      *((_QWORD *)v8 + 56) = 0LL;
      *((_QWORD *)v8 + 40) = PopFxDeviceWork;
      *((_QWORD *)v8 + 41) = v8;
      *((_QWORD *)v8 + 38) = 0LL;
      *((_QWORD *)v8 + 153) = PopFxHandleReportDevicePoweredOn;
      *((_QWORD *)v8 + 154) = v8;
      *((_QWORD *)v8 + 151) = 0LL;
      *((_QWORD *)v8 + 144) = 0LL;
      *((_QWORD *)v8 + 117) = PopFxDirectedPowerTransitionWorker;
      *((_QWORD *)v8 + 118) = v8;
      *((_QWORD *)v8 + 115) = 0LL;
      *((_QWORD *)v8 + 126) = v8 + 1000;
      *((_QWORD *)v8 + 125) = v8 + 1000;
      *((_QWORD *)v8 + 124) = 0LL;
      v8[992] = 8;
      *((_QWORD *)v8 + 127) = 0LL;
      *((_DWORD *)v8 + 263) = 0;
      *((_WORD *)v8 + 524) = 0;
      *((_QWORD *)v8 + 135) = PopFxDirectedWorkOrderWatchdog;
      *((_QWORD *)v8 + 136) = v8 + 976;
      *((_DWORD *)v8 + 264) = 275;
      *((_QWORD *)v8 + 139) = 0LL;
      *((_QWORD *)v8 + 134) = 0LL;
      *((_QWORD *)v8 + 140) = v8 + 920;
      *((_QWORD *)v8 + 121) = v8 + 976;
      IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 272), 0x4D584650u, 0, 0, 0x20u);
      *((_DWORD *)v8 + 58) = ((a4 & 4) != 0) + 1;
      *((_DWORD *)v8 + 206) = a4;
      *a5 = v8;
      return (unsigned int)v6;
    }
    v6 = -1073741670;
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'MXFP');
  }
  return (unsigned int)v6;
}
