/*
 * XREFs of ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1804D2FA0
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180033C8C (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1800341CC (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1804D2860 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1804D35B8 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B998 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180062B44 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A2FF0 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1804D1848 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(
        LONGLONG *this,
        __int64 a2,
        unsigned __int16 a3)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  LONGLONG v8; // rcx
  LONGLONG v9; // rax
  UINT v10; // ecx
  __int64 v11; // rdx
  unsigned __int16 v12; // r8
  LONGLONG v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  void *v21; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszBuf[56]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v24[104]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[176]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR v26[176]; // [rsp+2E0h] [rbp+1E0h] BYREF

  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              32904LL,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v21,
              (char *)hMem) >= 0 )
  {
    v4 = StrToID(L"XProgressSpeed");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4);
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem[0]);
    v6 = StrToID(L"XProgressTime");
    v7 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
    DirectUI::Element::SetContentString(v7, (const unsigned __int16 *)hMem[0]);
    v8 = this[65];
    if ( v8 && this[67] )
    {
      StrFormatByteSizeW(v8, pszBuf, 0x32u);
      AddCommas64(this[67], v24, 0x64u);
      v9 = this[67];
      if ( *((_DWORD *)this + 106) )
      {
        _FormatMessageFromId(32894 - (v9 != 1), Buffer, 0xAAu, v24);
      }
      else
      {
        v10 = 32920;
        if ( v9 != 1 )
          v10 = 32898;
        _FormatMessageFromId(v10, Buffer, 0xAAu, v24, pszBuf);
      }
      _FormatMessageFromId(0x8081u, v26, 0xAAu, Buffer);
      v13 = this[32];
      if ( (*(_BYTE *)(v13 + 168) & 0x10) != 0 || *(_DWORD *)(v13 + 172) == 12 )
      {
        CProgressDialogUI::_ChangeHeader((CProgressDialogUI *)this, v11, v12);
      }
      else
      {
        v14 = StrToID(L"SProgressTime");
        v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v14);
        DirectUI::Element::SetContentString(v15, v26);
        v16 = StrToID(L"SProgressTime");
        v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v16);
        DirectUI::Element::SetAlpha(v17, 255);
      }
      v18 = StrToID(L"XProgressItems");
      v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v18);
      DirectUI::Element::SetContentString(v19, v26);
    }
    LocalFree(hMem[0]);
  }
  return 0LL;
}
