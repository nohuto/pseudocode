/*
 * XREFs of WfpAleSetBoundLocalAddress @ 0x1C0002848
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C0059250 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005959C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleAuthorizeRAW @ 0x1C00A2F88 (WfpAleAuthorizeRAW.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C015D3A0 (WfpAlepAuthorizePortUpdateEndpoint.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x1C015D810 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     IppInspectReferenceLocalAddress @ 0x1C00028D4 (IppInspectReferenceLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0002968 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 */

char __fastcall WfpAleSetBoundLocalAddress(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  const IN6_ADDR **v5; // rax
  const IN6_ADDR *v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h]

  v4 = *(_QWORD *)(a1 + 472);
  if ( v4 && v4 != a2 )
    IppDereferenceLocalAddress(v4);
  *(_QWORD *)(a1 + 472) = a2;
  v8 = a2;
  v9 = 0LL;
  IppInspectReferenceLocalAddress(0LL, 0LL, &v8);
  _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x10u);
  v5 = *(const IN6_ADDR ***)(a2 + 16);
  v6 = *v5;
  if ( *(_WORD *)(a1 + 60) == 23 )
  {
    LOBYTE(v5) = IN6_IS_ADDR_UNSPECIFIED(v6);
    if ( (_BYTE)v5 )
      goto LABEL_6;
LABEL_8:
    _InterlockedAnd((volatile signed __int32 *)(a1 + 56), 0xFFFFFFFB);
    return (char)v5;
  }
  if ( *(_DWORD *)v6->u.Byte )
    goto LABEL_8;
LABEL_6:
  _InterlockedOr((volatile signed __int32 *)(a1 + 56), 4u);
  return (char)v5;
}
