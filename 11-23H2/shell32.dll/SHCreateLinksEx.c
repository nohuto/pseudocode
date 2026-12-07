/*
 * XREFs of SHCreateLinksEx
 * Callers:
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z
 *     ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     SHCreateLinks
 * Callees:
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHCreateLinksEx(
        HWND hWnd,
        __int64 a2,
        char *a3,
        struct IDataObject *a4,
        __int16 a5,
        __int64 a6,
        int a7)
{
  HCURSOR CursorW; // rax
  HCURSOR v11; // r12
  int LinkRetryDesktop; // edi
  const void *v13; // rcx
  struct _IDA *v14; // rsi
  __int16 v15; // bp
  __int64 v16; // rbx
  __int64 v17; // r9
  ITEMIDLIST *v18; // r14
  struct _ITEMIDLIST_ABSOLUTE **v19; // rax
  struct _IDA *v21; // [rsp+30h] [rbp-278h] BYREF
  struct tagSTGMEDIUM v22; // [rsp+38h] [rbp-270h] BYREF
  char v23[528]; // [rsp+50h] [rbp-258h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v11 = SetCursor(CursorW);
  LinkRetryDesktop = SHGetItemArrayFromDataObj(a4, &v22, &v21);
  if ( LinkRetryDesktop >= 0 )
  {
    if ( !a3 )
    {
      a3 = (char *)&pszStart;
    }
    LinkRetryDesktop = StringCchCopyW(v23, 260LL, a3);
    if ( LinkRetryDesktop >= 0 )
    {
      v14 = v21;
      if ( !a6 || v21->cidl == a7 )
      {
        v15 = a5 | 4;
        if ( (a5 & 2) != 0 )
        {
          v15 = a5;
        }
        v16 = 0LL;
        if ( v21->cidl )
        {
          do
          {
            v18 = (ITEMIDLIST *)IDA_ILClone(v14, v16);
            if ( v18 )
            {
              v19 = a6 ? (struct _ITEMIDLIST_ABSOLUTE **)(a6 + 8 * v16) : 0LL;
              LinkRetryDesktop = _CreateLinkRetryDesktop(hWnd, v18, v23, v17, v15, v19);
              CoTaskMemFree(v18);
              if ( LinkRetryDesktop < 0 )
              {
                break;
              }
            }
            v16 = (unsigned int)(v16 + 1);
          }
          while ( (unsigned int)v16 < v14->cidl );
        }
      }
      else
      {
        LinkRetryDesktop = -2147024809;
      }
    }
    ReleaseStgMediumHGLOBAL(v13, &v22);
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  SetCursor(v11);
  return (unsigned int)LinkRetryDesktop;
}
