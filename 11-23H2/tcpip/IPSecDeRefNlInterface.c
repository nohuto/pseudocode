/*
 * XREFs of IPSecDeRefNlInterface @ 0x1C008BF3C
 * Callers:
 *     IPSecDeRefItomIf @ 0x1C009E82C (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C009E944 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecGetRefedProviderContext @ 0x1C009EBE8 (IPSecGetRefedProviderContext.c)
 *     IPSecDeRefProviderContext @ 0x1C009EC10 (IPSecDeRefProviderContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall IPSecDeRefNlInterface(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v3; // r8
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v8 = 0LL;
  v6 = 0LL;
  result = (_QWORD *)IPSecGetRefedProviderContext(a1, a2, a1);
  v4 = result;
  if ( result )
  {
    v5 = *result;
    v7 = v3;
    (*(void (__fastcall **)(__int64 *))(result[1] + 208LL))(&v5);
    return (_QWORD *)IPSecDeRefProviderContext(v4);
  }
  return result;
}
