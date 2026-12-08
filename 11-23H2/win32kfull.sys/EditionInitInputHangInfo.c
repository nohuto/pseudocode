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
  PERESOURCE *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 CurrentThreadWin32Thread; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 result; // rax

  if ( !*(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 8)
    || (v3 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(),
        !ExIsResourceAcquiredSharedLite(*v3)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v5, v4, v6, v7);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  _InterlockedExchange(
    (volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  EtwTraceMessageCheckDelay(gptiCurrent);
  v9 = -1;
  if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) )
  {
    v9 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  *(_DWORD *)(gptiCurrent + 1224LL) = v9;
  if ( *(int *)(gptiCurrent + 496LL) < 0 )
  {
    xxxHandleHealthyThread(gptiCurrent);
  }
  *(_QWORD *)(gptiCurrent + 1280LL) &= ~0x200000000uLL;
  EtwTraceProcessWindowInfo(gptiCurrent);
  result = PsGetCurrentThreadWin32Thread(v11, v10, v12, v13);
  --*(_DWORD *)(result + 48);
  return result;
}
