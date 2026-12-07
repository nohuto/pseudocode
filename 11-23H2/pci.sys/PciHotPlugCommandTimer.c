/*
 * XREFs of PciHotPlugCommandTimer
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PciProcessHotPlugInterrupts
 */

void __fastcall PciHotPlugCommandTimer(
        _KDPC *Dpc,
        _IO_REMOVE_LOCK ***DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  _IO_REMOVE_LOCK *v5; // rdi
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  char v7; // [rsp+38h] [rbp-20h]

  v6 = 0LL;
  v7 = 0;
  v5 = **DeferredContext;
  if ( IoAcquireRemoveLockEx(v5 + 1, 0LL, File, 1u, 0x20u) >= 0 )
  {
    HIDWORD(v6) = 0;
    LOBYTE(v6) = 1;
    PciProcessHotPlugInterrupts((__int64)DeferredContext, (__int64)&v6);
    IoReleaseRemoveLockEx(v5 + 1, 0LL, 0x20u);
  }
}
