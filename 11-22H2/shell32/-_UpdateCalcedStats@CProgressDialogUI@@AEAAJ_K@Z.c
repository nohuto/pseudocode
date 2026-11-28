/*
 * XREFs of ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x1804D31E4
 * Callers:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x180037DFC (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180061684 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A2B80 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1804D1ED8 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     McTemplateU0xq_EtwEventWriteTransfer @ 0x1804D3D74 (McTemplateU0xq_EtwEventWriteTransfer.c)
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
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  WCHAR pszBuf[56]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v25[56]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v26[176]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR Buffer[176]; // [rsp+270h] [rbp+170h] BYREF

  v5 = *((_QWORD *)this + 65);
  if ( *((_QWORD *)this + 70) < v5 )
  {
    CProgressDialogUI::_ChangeHeader(this, a2, a3);
    v5 = *((_QWORD *)this + 65);
    *((_QWORD *)this + 70) = v5;
  }
  StrFormatByteSizeW(v5 - *((_QWORD *)this + 64), pszBuf, 0x32u);
  AddCommas64(*((_QWORD *)this + 67) - *((_QWORD *)this + 66), v26, 0xAAu);
  v6 = 0LL;
  if ( *((_DWORD *)this + 106) )
    _FormatMessageFromId(0x807Fu, Buffer, 0xAAu, v26);
  else
    _FormatMessageFromId(0x8085u, Buffer, 0xAAu, v26, pszBuf);
  v7 = StrToID(L"XProgressItems");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  DirectUI::Element::SetContentString(Descendent, Buffer);
  v9 = *(_DWORD *)(*((_QWORD *)this + 32) + 172LL);
  v10 = a2 / 0x3E8;
  if ( v9 > 8 )
  {
    v21 = v9 - 9;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          v14 = v23 - 1;
          if ( !v14 )
            goto LABEL_23;
          goto LABEL_12;
        }
      }
    }
LABEL_13:
    if ( v10 )
      v6 = *((_QWORD *)this + 66) / v10;
    _FormatMessageFromId(0x80B8u, v25, 0x32u, (unsigned int)v6);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v17 = 0LL;
LABEL_17:
      McTemplateU0xq_EtwEventWriteTransfer(v16, v15, v6, v17);
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  if ( v9 == 8 )
    goto LABEL_23;
  v11 = v9 - 1;
  if ( !v11 )
    goto LABEL_13;
  v12 = v11 - 1;
  if ( !v12 )
    goto LABEL_23;
  v13 = v12 - 1;
  if ( !v13 )
    goto LABEL_13;
  v14 = v13 - 1;
  if ( !v14 )
    goto LABEL_13;
LABEL_12:
  if ( v14 != 1 )
    goto LABEL_13;
LABEL_23:
  if ( v10 )
    v6 = *((_QWORD *)this + 64) / v10;
  StrFormatByteSizeW(v6, pszBuf, 0x32u);
  _FormatMessageFromId(0x8086u, v25, 0x32u, pszBuf);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v17 = 1LL;
    goto LABEL_17;
  }
LABEL_18:
  v18 = StrToID(L"XProgressSpeed");
  v19 = DirectUI::Element::FindDescendent(this, v18);
  DirectUI::Element::SetContentString(v19, v25);
  return 0LL;
}
