/*
 * XREFs of IPSecDeRefNlInterface
 * Callers:
 *     IPSecDeRefItomIf
 *     IPSecSetOffloadInterfaceParams
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IPSecDeRefProviderContext
 *     IPSecGetRefedProviderContext
 */

void __fastcall IPSecDeRefNlInterface(__int64 a1)
{
  __int64 *RefedProviderContext; // rax
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]

  v7 = 0LL;
  v5 = 0LL;
  RefedProviderContext = (__int64 *)IPSecGetRefedProviderContext(a1);
  v3 = (__int64)RefedProviderContext;
  if ( RefedProviderContext )
  {
    v4 = *RefedProviderContext;
    v6 = v2;
    (*(void (__fastcall **)(__int64 *))(RefedProviderContext[1] + 208))(&v4);
    IPSecDeRefProviderContext(v3);
  }
}
