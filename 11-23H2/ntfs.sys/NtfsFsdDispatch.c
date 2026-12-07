/*
 * XREFs of NtfsFsdDispatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsFsdDispatchSwitch
 */

__int64 __fastcall NtfsFsdDispatch(__int64 a1, _IRP *a2)
{
  char v3; // r8
  _LIST_ENTRY *v4; // rcx
  _BYTE v6[656]; // [rsp+20h] [rbp-2A8h] BYREF

  if ( IoIsOperationSynchronous(a2) )
  {
    memset(v6, 0, 0x288uLL);
    v3 = 1;
    v4 = (_LIST_ENTRY *)v6;
  }
  else
  {
    v3 = 0;
    v4 = 0LL;
  }
  return NtfsFsdDispatchSwitch(v4, a2, v3);
}
