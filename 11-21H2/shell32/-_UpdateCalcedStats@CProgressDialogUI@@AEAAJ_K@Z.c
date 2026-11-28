/*
 * XREFs of ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18044B400
 * Callers:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18001B710 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180031CE0 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x18025C5D0 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x180449FF8 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     McTemplateU0xq_EtwEventWriteTransfer @ 0x18044BF44 (McTemplateU0xq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateCalcedStats(
        CProgressDialogUI *this,
        unsigned __int64 a2,
        unsigned __int16 a3)
{
  unsigned __int64 v5; // rcx
  LONGLONG v6; // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  int v9; // ecx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  WCHAR pszBuf[56]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v18[56]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v19[176]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR Buffer[176]; // [rsp+270h] [rbp+170h] BYREF

  v5 = *((_QWORD *)this + 65);
  if ( *((_QWORD *)this + 70) < v5 )
  {
    CProgressDialogUI::_ChangeHeader(this, a2, a3);
    v5 = *((_QWORD *)this + 65);
    *((_QWORD *)this + 70) = v5;
  }
  StrFormatByteSizeW(v5 - *((_QWORD *)this + 64), pszBuf, 0x32u);
  AddCommas64(*((_QWORD *)this + 67) - *((_QWORD *)this + 66), v19, 0xAAu);
  v6 = 0LL;
  if ( *((_DWORD *)this + 106) )
    _FormatMessageFromId(0x807Fu, Buffer, 0xAAu, v19);
  else
    _FormatMessageFromId(0x8085u, Buffer, 0xAAu, v19, pszBuf);
  v7 = StrToID(L"XProgressItems");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  DirectUI::Element::SetContentString(Descendent, Buffer);
  v9 = *(_DWORD *)(*((_QWORD *)this + 32) + 172LL);
  v10 = a2 / 0x3E8;
  if ( v9 == 2 || v9 == 5 || v9 == 8 || v9 > 11 && v9 <= 13 )
  {
    if ( v10 )
      v6 = *((_QWORD *)this + 64) / v10;
    StrFormatByteSizeW(v6, pszBuf, 0x32u);
    _FormatMessageFromId(0x8086u, v18, 0x32u, pszBuf);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v13 = 1LL;
      goto LABEL_19;
    }
  }
  else
  {
    if ( v10 )
      v6 = *((_QWORD *)this + 66) / v10;
    _FormatMessageFromId(0x80B8u, v18, 0x32u, (unsigned int)v6);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v13 = 0LL;
LABEL_19:
      McTemplateU0xq_EtwEventWriteTransfer(v12, v11, v6, v13);
    }
  }
  v14 = StrToID(L"XProgressSpeed");
  v15 = DirectUI::Element::FindDescendent(this, v14);
  DirectUI::Element::SetContentString(v15, v18);
  return 0LL;
}
