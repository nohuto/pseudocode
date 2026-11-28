/*
 * XREFs of PciHotPlugCommandTimer @ 0x1C0024F10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0025EBC (PciProcessHotPlugInterrupts.c)
 */

void __fastcall PciHotPlugCommandTimer(
        struct _KDPC *Dpc,
        struct _IO_REMOVE_LOCK ***DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _IO_REMOVE_LOCK *v5; // rdi
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  char v7; // [rsp+38h] [rbp-20h]

  v6 = 0LL;
  v7 = 0;
  v5 = **DeferredContext;
  if ( IoAcquireRemoveLockEx(v5 + 1, 0LL, File, 1u, 0x20u) >= 0 )
  {
    HIDWORD(v6) = 0;
    LOBYTE(v6) = 1;
    PciProcessHotPlugInterrupts(DeferredContext, &v6);
    IoReleaseRemoveLockEx(v5 + 1, 0LL, 0x20u);
  }
}
