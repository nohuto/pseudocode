/*
 * XREFs of EditionInitInputHangInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall EditionInitInputHangInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  PERESOURCE *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 CurrentThreadWin32Thread; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 result; // rax

  if ( !*(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 8)
    || (v5 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v4, v3),
        !ExIsResourceAcquiredSharedLite(*v5)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7, v6, v8, v9);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  _InterlockedExchange(
    (volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  EtwTraceMessageCheckDelay(gptiCurrent);
  v11 = -1;
  if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) )
  {
    v11 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  *(_DWORD *)(gptiCurrent + 1224LL) = v11;
  if ( *(int *)(gptiCurrent + 496LL) < 0 )
  {
    xxxHandleHealthyThread(gptiCurrent);
  }
  *(_QWORD *)(gptiCurrent + 1280LL) &= ~0x200000000uLL;
  EtwTraceProcessWindowInfo(gptiCurrent);
  result = PsGetCurrentThreadWin32Thread(v13, v12, v14, v15);
  --*(_DWORD *)(result + 48);
  return result;
}
