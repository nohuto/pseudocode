/*
 * XREFs of ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(
        CProgressDialogUI *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  LONGLONG v8; // rcx
  __int64 v9; // rax
  UINT v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  void *v21; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszBuf[56]; // [rsp+40h] [rbp-C0h] BYREF
  char v24[208]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[176]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR v26[176]; // [rsp+2E0h] [rbp+1E0h] BYREF

  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              0x8088u,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v21,
              (char *)hMem) >= 0 )
  {
    v4 = StrToID((__int64)L"XProgressSpeed");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
    DirectUI::Element::SetContentString(Descendent, (__int64)hMem[0]);
    v6 = StrToID((__int64)L"XProgressTime");
    v7 = DirectUI::Element::FindDescendent((__int64)this, v6);
    DirectUI::Element::SetContentString(v7, (__int64)hMem[0]);
    v8 = *((_QWORD *)this + 65);
    if ( v8 && *((_QWORD *)this + 67) )
    {
      StrFormatByteSizeW(v8, pszBuf, 0x32u);
      AddCommas64(*((_QWORD *)this + 67), v24, 0x64u);
      v9 = *((_QWORD *)this + 67);
      if ( *((_DWORD *)this + 106) )
      {
        _FormatMessageFromId(32894 - (v9 != 1), Buffer, 0xAAu, v24);
      }
      else
      {
        v10 = 32920;
        if ( v9 != 1 )
        {
          v10 = 32898;
        }
        _FormatMessageFromId(v10, Buffer, 0xAAu, v24, pszBuf);
      }
      _FormatMessageFromId(0x8081u, v26, 0xAAu, Buffer);
      v13 = *((_QWORD *)this + 32);
      if ( (*(_BYTE *)(v13 + 168) & 0x10) != 0 || *(_DWORD *)(v13 + 172) == 12 )
      {
        CProgressDialogUI::_ChangeHeader(this, v11, v12);
      }
      else
      {
        v14 = StrToID((__int64)L"SProgressTime");
        v15 = DirectUI::Element::FindDescendent((__int64)this, v14);
        DirectUI::Element::SetContentString(v15, (__int64)v26);
        v16 = StrToID((__int64)L"SProgressTime");
        v17 = DirectUI::Element::FindDescendent((__int64)this, v16);
        DirectUI::Element::SetAlpha(v17, 255LL);
      }
      v18 = StrToID((__int64)L"XProgressItems");
      v19 = DirectUI::Element::FindDescendent((__int64)this, v18);
      DirectUI::Element::SetContentString(v19, (__int64)v26);
    }
    LocalFree(hMem[0]);
  }
  return 0LL;
}
