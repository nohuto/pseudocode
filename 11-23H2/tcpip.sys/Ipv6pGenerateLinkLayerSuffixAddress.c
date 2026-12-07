/*
 * XREFs of Ipv6pGenerateLinkLayerSuffixAddress
 * Callers:
 *     Ipv6pAddLinkLayerSuffixAddresses
 *     Ipv6pCreatePublicAddress
 * Callees:
 *     __security_check_cookie
 *     IppRandomIdentifiersSupported
 *     memmove
 *     WPP_SF_Dd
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
  __int64 v16; // [rsp+20h] [rbp-88h]
  __int64 v17; // [rsp+20h] [rbp-88h]
  __int64 v18; // [rsp+30h] [rbp-78h]
  __int64 v19; // [rsp+40h] [rbp-68h] BYREF
  __int128 v20; // [rsp+48h] [rbp-60h] BYREF
  int v21; // [rsp+58h] [rbp-50h]
  _BYTE Src[16]; // [rsp+60h] [rbp-48h] BYREF

  v6 = a3;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v10 = (_BYTE *)(a1 + 536);
  v19 = 0LL;
  *a5 = 0LL;
  v20 = 0LL;
  if ( !IppRandomIdentifiersSupported(v9, a1) )
  {
    v15 = *(unsigned __int8 *)(v11 + 11);
    v12 = v6 >> 3;
LABEL_11:
    memmove(a5, a2, v12);
    memmove((char *)a5 - (v15 >> 3) + 16, v10, v15 >> 3);
    return 0LL;
  }
  memmove(&v19, (const void *)(a1 + 536), (unsigned __int64)*(unsigned __int8 *)(v11 + 11) >> 3);
  v12 = v6 >> 3;
  memmove(&v20, a2, v12);
  LODWORD(v18) = 16;
  LODWORD(v16) = 28;
  v21 = a4;
  v13 = BCryptHash((__int64)IppMd5ProviderHandle, 0LL, 0LL, (__int64)&v19, v16, (__int64)Src, v18);
  if ( v13 >= 0 )
  {
    v10 = Src;
    v15 = 128LL;
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 48) + 11LL) < 0x80u )
    {
      v15 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 11LL);
    }
    goto LABEL_11;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    LODWORD(v17) = v13;
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_3dfa947b54af3875ff3488dd816433b3_Traceguids,
      *(_DWORD *)(a1 + 8),
      v17);
  }
  return (unsigned int)v13;
}
