/*
 * XREFs of Ipv4pAddLinkLayerSuffixAddresses
 * Callers:
 *     <none>
 * Callees:
 *     ConvertLengthToIpv4Mask
 *     IppDereferenceLocalAddress
 *     IppFindOrCreateLocalAddress
 *     memmove
 *     WPP_SF_D_IPV4_
 */

NTSTATUS __fastcall Ipv4pAddLinkLayerSuffixAddresses(__int64 *a1)
{
  __int64 v1; // rax
  ULONG v3; // edi
  unsigned int v4; // ecx
  NTSTATUS result; // eax
  __int64 v6; // rax
  int v7; // edi
  __int64 v8; // r8
  char *v9; // rcx
  ULONG Mask; // [rsp+90h] [rbp+20h] BYREF
  int v11; // [rsp+A0h] [rbp+30h] BYREF
  char *v12; // [rsp+A8h] [rbp+38h] BYREF

  v1 = a1[6];
  v12 = 0LL;
  v11 = 0;
  Mask = 0;
  v3 = MaskLength;
  if ( *(_DWORD *)(v1 + 20) == 24 )
  {
    return 0;
  }
  v4 = *(unsigned __int8 *)(v1 + 11) >> 3;
  if ( v4 > 4 )
  {
    v4 = 4;
  }
  memmove(&v11, (char *)a1 + (*(unsigned __int8 *)(v1 + 11) >> 3) - v4 + 536, v4);
  result = ConvertLengthToIpv4Mask(v3, &Mask);
  if ( result >= 0 )
  {
    v6 = *a1;
    Mask = Mask & dword_1C0219704 | v11 & ~Mask;
    v7 = IppFindOrCreateLocalAddress(
           *(_QWORD *)(v6 + 40),
           (char *)&Mask,
           1,
           (unsigned int *)a1,
           36,
           -1,
           -1,
           v3,
           1,
           0LL,
           0,
           0LL,
           &v12);
    if ( v7 >= 0 )
    {
      v9 = v12;
      *((_DWORD *)a1 + 139) = Mask;
      IppDereferenceLocalAddress((__int64)v9);
      return 0;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_(WPP_GLOBAL_Control->Logger, 0xAu, v8, *((_DWORD *)a1 + 2), (__int64)&Mask);
    }
    return v7;
  }
  return result;
}
