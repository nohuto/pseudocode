/*
 * XREFs of Ipv4pAddLinkLayerSuffixAddresses @ 0x1C01A3FF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C009A38C (IppFindOrCreateLocalAddress.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     WPP_SF_D_IPV4_ @ 0x1C01A41F0 (WPP_SF_D_IPV4_.c)
 *     ConvertLengthToIpv4Mask @ 0x1C01C0218 (ConvertLengthToIpv4Mask.c)
 */

NTSTATUS __fastcall Ipv4pAddLinkLayerSuffixAddresses(volatile signed __int32 *a1)
{
  __int64 v1; // rax
  ULONG v3; // edi
  unsigned int v4; // ecx
  NTSTATUS result; // eax
  __int64 v6; // rax
  int v7; // edi
  int v8; // r8d
  PVOID *v9; // rcx
  ULONG Mask; // [rsp+90h] [rbp+20h] BYREF
  int v11; // [rsp+A0h] [rbp+30h] BYREF
  PVOID *v12; // [rsp+A8h] [rbp+38h] BYREF

  v1 = *((_QWORD *)a1 + 6);
  v12 = 0LL;
  v11 = 0;
  Mask = 0;
  v3 = MaskLength;
  if ( *(_DWORD *)(v1 + 20) == 24 )
    return 0;
  v4 = *(unsigned __int8 *)(v1 + 11) >> 3;
  if ( v4 > 4 )
    v4 = 4;
  memmove(&v11, (char *)a1 + (*(unsigned __int8 *)(v1 + 11) >> 3) - v4 + 536, v4);
  result = ConvertLengthToIpv4Mask(v3, &Mask);
  if ( result >= 0 )
  {
    v6 = *(_QWORD *)a1;
    Mask = Mask & dword_1C020FF84 | v11 & ~Mask;
    v7 = IppFindOrCreateLocalAddress(*(_QWORD *)(v6 + 40), (char *)&Mask, 1, a1, 36, -1, -1, v3, 1, 0LL, 0, 0LL, &v12);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v8, *((_DWORD *)a1 + 2), (__int64)&Mask);
      }
      return v7;
    }
    v9 = v12;
    *((_DWORD *)a1 + 139) = Mask;
    IppDereferenceLocalAddress((__int64)v9);
    return 0;
  }
  return result;
}
