/*
 * XREFs of ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z
 * Callers:
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ExtractIconW
 *     PickIconDlgWithTitle
 */

__int64 __fastcall CFolderCustomize::_ProcessIconChange(CFolderCustomize *this, const unsigned __int16 *a2, HWND a3)
{
  unsigned int v5; // eax
  unsigned int v6; // r14d
  WPARAM v7; // r8
  UINT v8; // ebp
  HICON IconW; // rdi
  UINT nIconIndex[2]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszExeFileName[264]; // [rsp+40h] [rbp-248h] BYREF

  nIconIndex[0] = -1;
  pszExeFileName[0] = 0;
  v5 = PickIconDlgWithTitle(a3, (__int64)a2, 1, pszExeFileName, 260, nIconIndex, *(__int64 *)nIconIndex);
  *((_DWORD *)this + 277) = v5;
  v6 = v5;
  if ( !v5 )
  {
    v8 = nIconIndex[0];
    IconW = ExtractIconW(g_hinst, pszExeFileName, nIconIndex[0]);
    if ( IconW )
    {
      if ( (int)StringCchCopyW((char *)this + 584, 260LL, (char *)pszExeFileName) >= 0 )
      {
        *((_DWORD *)this + 276) = v8;
        v7 = (WPARAM)IconW;
        goto LABEL_10;
      }
      DestroyIcon(IconW);
    }
LABEL_12:
    *((_DWORD *)this + 277) = -2147023673;
    return v6;
  }
  if ( v5 == 1 )
  {
    if ( !(unsigned int)CFolderCustomize::_RestoreSpecialFolder(this, a3) )
    {
      if ( (*(int (__fastcall **)(_QWORD, UINT *))(**((_QWORD **)this + 7) + 40LL))(*((_QWORD *)this + 7), nIconIndex) >= 0 )
      {
        v7 = *(_QWORD *)nIconIndex;
LABEL_10:
        ReplaceDlgIcon(a3, 14184, v7);
        return v6;
      }
      goto LABEL_12;
    }
    *((_DWORD *)this + 277) = 0;
  }
  return v6;
}
