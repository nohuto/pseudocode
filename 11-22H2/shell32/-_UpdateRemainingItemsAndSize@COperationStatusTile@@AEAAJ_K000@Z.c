/*
 * XREFs of ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x1801BCDB2
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1801B87B0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180061684 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A2B80 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

int __fastcall COperationStatusTile::_UpdateRemainingItemsAndSize(
        COperationStatusTile *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  int result; // eax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  WCHAR pszBuf[264]; // [rsp+30h] [rbp-658h] BYREF
  unsigned __int16 v12[264]; // [rsp+240h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+450h] [rbp-238h] BYREF

  AddCommas64(a3 - a2, v12, 0x104u);
  StrFormatByteSizeW(a5 - a4, pszBuf, 0x104u);
  result = _FormatMessageFromId(0x8085u, Buffer, 0x104u, v12, pszBuf);
  if ( result >= 0 )
  {
    v8 = (DirectUI::Element *)*((_QWORD *)this + 19);
    v9 = StrToID(L"eltItemsRemaining");
    Descendent = DirectUI::Element::FindDescendent(v8, v9);
    return DirectUI::Element::SetContentString(Descendent, Buffer);
  }
  return result;
}
