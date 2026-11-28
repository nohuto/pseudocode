/*
 * XREFs of ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x180449FF8
 * Callers:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x18001B710 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18044AD84 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18044B134 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18044B400 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18044B808 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x18044BE20 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180031CE0 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x18025C5D0 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

void __fastcall CProgressDialogUI::_ChangeHeader(CProgressDialogUI *this, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  int v5; // r14d
  int v6; // esi
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  UINT v10; // ecx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  int v17; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpString[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v19[104]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String[104]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR pszBuf[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  WCHAR Buffer[104]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v23[104]; // [rsp+320h] [rbp+220h] BYREF

  v3 = *((_QWORD *)this + 32);
  v5 = *(_DWORD *)(v3 + 168);
  v6 = *(_DWORD *)(v3 + 172);
  if ( (v5 & 2) != 0 )
    v7 = *((_DWORD *)&unk_1806BDFF0 + 4 * v6 + 1);
  else
    v7 = *((_DWORD *)&unk_1806BDFF0 + 4 * v6);
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v7,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v17,
              (char *)lpString) >= 0 )
  {
    memset_0(Buffer, 0, 0xC8uLL);
    _FormatMessageFromId(32906 - ((v5 & 2) != 0), Buffer, 0x64u, lpString[0]);
    if ( (v5 & 2) == 0 && !*((_DWORD *)this + 107) )
    {
      StrFormatByteSizeW(*((_QWORD *)this + 65), pszBuf, 0x32u);
      if ( v6 == 12 )
      {
        if ( !*((_DWORD *)this + 106) )
          _FormatMessageFromId(0x808Eu, v23, 0x64u, pszBuf);
      }
      else
      {
        v8 = *((_QWORD *)this + 67);
        if ( v8 )
        {
          AddCommas64(v8, v19, 0x64u);
          v9 = *((_QWORD *)this + 67);
          if ( *((_DWORD *)this + 106) )
          {
            _FormatMessageFromId(32894 - (v9 != 1), v23, 0x64u, v19);
          }
          else
          {
            v10 = 32920;
            if ( v9 != 1 )
              v10 = 32898;
            _FormatMessageFromId(v10, v23, 0x64u, v19, pszBuf);
          }
        }
        else
        {
          v23[0] = 0;
        }
      }
      _FormatMessageFromId(0x808Bu, String, 0x64u, Buffer, v23);
      if ( !*((_DWORD *)this + 104) && (v5 & 0x10) == 0 )
        SetWindowTextW(*((HWND *)this + 35), String);
      goto LABEL_25;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 128LL) )
    {
      _FormatMessageFromId(0x8087u, v19, 0x64u, Buffer);
    }
    else if ( (int)StringCchCopyW((char *)v19, 100LL, (char *)Buffer) < 0 )
    {
      goto LABEL_31;
    }
    SetWindowTextW(*((HWND *)this + 35), v19);
    if ( (int)StringCchCopyW((char *)String, 100LL, (char *)Buffer) >= 0 )
    {
LABEL_25:
      if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 128LL)
        || (_FormatMessageFromId(0x8080u, v19, 0x64u, String),
            (int)StringCchCopyW((char *)String, 100LL, (char *)v19) >= 0) )
      {
        v11 = StrToID(L"HeaderText");
        Descendent = DirectUI::Element::FindDescendent(this, v11);
        DirectUI::Element::SetContentString(Descendent, String);
        if ( (v5 & 0x10) != 0 || v6 == 12 && (v5 & 2) != 0 )
        {
          SetWindowTextW(*((HWND *)this + 35), lpString[0]);
          v13 = StrToID(L"SProgressTime");
          v14 = DirectUI::Element::FindDescendent(this, v13);
          DirectUI::Element::SetContentString(v14, String);
          v15 = StrToID(L"SProgressTime");
          v16 = DirectUI::Element::FindDescendent(this, v15);
          DirectUI::Element::SetAlpha(v16, 255);
        }
      }
    }
LABEL_31:
    LocalFree((HLOCAL)lpString[0]);
  }
}
