/*
 * XREFs of Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00D46E4
 * Callers:
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0096EB0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00D45E0 (Ipv6pCreatePublicAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     IppRandomIdentifiersSupported @ 0x1C00D3CD4 (IppRandomIdentifiersSupported.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 */

__int64 __fastcall Ipv6pGenerateLinkLayerSuffixAddress(
        __int64 a1,
        const void *a2,
        unsigned __int8 a3,
        int a4,
        _OWORD *a5)
{
  unsigned __int64 v6; // rdi
  __int64 v9; // rcx
  _BYTE *v10; // rbp
  __int64 v11; // r9
  size_t v12; // rdi
  int v13; // ebx
  unsigned __int64 v15; // rbx
  __int64 v16; // [rsp+40h] [rbp-68h] BYREF
  __int128 v17; // [rsp+48h] [rbp-60h] BYREF
  int v18; // [rsp+58h] [rbp-50h]
  _BYTE Src[16]; // [rsp+60h] [rbp-48h] BYREF

  v6 = a3;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v10 = (_BYTE *)(a1 + 536);
  v16 = 0LL;
  *a5 = 0LL;
  v17 = 0LL;
  if ( !IppRandomIdentifiersSupported(v9, a1) )
  {
    v15 = *(unsigned __int8 *)(v11 + 11);
    v12 = v6 >> 3;
LABEL_11:
    memmove(a5, a2, v12);
    memmove((char *)a5 - (v15 >> 3) + 16, v10, v15 >> 3);
    return 0LL;
  }
  memmove(&v16, (const void *)(a1 + 536), (unsigned __int64)*(unsigned __int8 *)(v11 + 11) >> 3);
  v12 = v6 >> 3;
  memmove(&v17, a2, v12);
  v18 = a4;
  v13 = BCryptHash(IppMd5ProviderHandle, 0LL, 0LL, &v16, 28, Src, 16);
  if ( v13 >= 0 )
  {
    v10 = Src;
    v15 = 128LL;
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 48) + 11LL) < 0x80u )
      v15 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 11LL);
    goto LABEL_11;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_3dfa947b54af3875ff3488dd816433b3_Traceguids,
      *(unsigned int *)(a1 + 8),
      v13);
  }
  return (unsigned int)v13;
}
