/*
 * XREFs of ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x180083390
 * Callers:
 *     <none>
 * Callees:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180080A34 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CGCTask::InternalResumeRT(CUADBLog **this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_UA_GarbageCollect_Start, a3, 1LL);
  v5 = CUADBLog::_GarbageCollectSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_UA_GarbageCollect_Stop, v6, 1LL);
  return v5;
}
