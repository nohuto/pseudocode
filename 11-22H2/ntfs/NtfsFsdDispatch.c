/*
 * XREFs of NtfsFsdDispatch @ 0x1C015F7F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatch(__int64 a1, _IRP *a2)
{
  char v3; // r8
  _BYTE *v4; // rcx
  _BYTE v6[656]; // [rsp+20h] [rbp-2A8h] BYREF

  if ( IoIsOperationSynchronous(a2) )
  {
    memset(v6, 0, 0x288uLL);
    v3 = 1;
    v4 = v6;
  }
  else
  {
    v3 = 0;
    v4 = 0LL;
  }
  return NtfsFsdDispatchSwitch(v4, a2, v3);
}
