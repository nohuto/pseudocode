/*
 * XREFs of ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x1804D1ED8
 * Callers:
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x180037DFC (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x1804D2BF0 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x1804D2EF0 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x1804D31E4 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x1804D3630 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1804D3C48 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180061684 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A2B80 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

void __fastcall CProgressDialogUI::_ChangeHeader(CProgressDialogUI *this, __int64 a2, unsigned __int16 a3)
{
  __int64 v3; // rax
  int v5; // r15d
  int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  UINT v10; // ecx
  HWND *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  void *v18; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpString[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v20[104]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String[104]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR pszBuf[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  WCHAR Buffer[104]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v24[104]; // [rsp+320h] [rbp+220h] BYREF

  v3 = *((_QWORD *)this + 32);
  v5 = *(_DWORD *)(v3 + 168);
  v6 = *(_DWORD *)(v3 + 172);
  if ( (v5 & 2) != 0 )
    v7 = *((unsigned int *)&unk_180744D70 + 4 * v6 + 1);
  else
    v7 = *((unsigned int *)&unk_180744D70 + 4 * v6);
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v7,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v18,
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
          _FormatMessageFromId(0x808Eu, v24, 0x64u, pszBuf);
      }
      else
      {
        v8 = *((_QWORD *)this + 67);
        if ( v8 )
        {
          AddCommas64(v8, v20, 0x64u);
          v9 = *((_QWORD *)this + 67);
          if ( *((_DWORD *)this + 106) )
          {
            _FormatMessageFromId(32894 - (v9 != 1), v24, 0x64u, v20);
          }
          else
          {
            v10 = 32920;
            if ( v9 != 1 )
              v10 = 32898;
            _FormatMessageFromId(v10, v24, 0x64u, v20, pszBuf);
          }
        }
        else
        {
          v24[0] = 0;
        }
      }
      _FormatMessageFromId(0x808Bu, String, 0x64u, Buffer, v24);
      if ( !*((_DWORD *)this + 104) && (v5 & 0x10) == 0 )
        SetWindowTextW(*((HWND *)this + 35), String);
      v11 = (HWND *)((char *)this + 280);
      goto LABEL_26;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 128LL) )
    {
      _FormatMessageFromId(0x8087u, v20, 0x64u, Buffer);
    }
    else if ( (int)StringCchCopyW((char *)v20, 100LL, (char *)Buffer) < 0 )
    {
      goto LABEL_32;
    }
    v11 = (HWND *)((char *)this + 280);
    SetWindowTextW(*((HWND *)this + 35), v20);
    if ( (int)StringCchCopyW((char *)String, 100LL, (char *)Buffer) >= 0 )
    {
LABEL_26:
      if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 128LL)
        || (_FormatMessageFromId(0x8080u, v20, 0x64u, String),
            (int)StringCchCopyW((char *)String, 100LL, (char *)v20) >= 0) )
      {
        v12 = StrToID(L"HeaderText");
        Descendent = DirectUI::Element::FindDescendent(this, v12);
        DirectUI::Element::SetContentString(Descendent, String);
        if ( (v5 & 0x10) != 0 || v6 == 12 && (v5 & 2) != 0 )
        {
          SetWindowTextW(*v11, lpString[0]);
          v14 = StrToID(L"SProgressTime");
          v15 = DirectUI::Element::FindDescendent(this, v14);
          DirectUI::Element::SetContentString(v15, String);
          v16 = StrToID(L"SProgressTime");
          v17 = DirectUI::Element::FindDescendent(this, v16);
          DirectUI::Element::SetAlpha(v17, 255);
        }
      }
    }
LABEL_32:
    LocalFree((HLOCAL)lpString[0]);
  }
}
