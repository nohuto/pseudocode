/*
 * XREFs of IPSecRefNlInterface @ 0x1C0095004
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C0094D98 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecGetRefedProviderContext @ 0x1C0094FDC (IPSecGetRefedProviderContext.c)
 *     IPSecDeRefProviderContext @ 0x1C00951E4 (IPSecDeRefProviderContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

_QWORD *IPSecRefNlInterface()
{
  _QWORD *result; // rax
  __int64 v1; // r8
  _QWORD *v2; // rbx
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  __int128 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+38h] [rbp-20h]
  __int64 v6; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  v4 = 0LL;
  result = (_QWORD *)IPSecGetRefedProviderContext();
  v2 = result;
  if ( result )
  {
    v3 = *result;
    v5 = v1;
    (*(void (__fastcall **)(__int64 *))(result[1] + 200LL))(&v3);
    return (_QWORD *)IPSecDeRefProviderContext(v2);
  }
  return result;
}
