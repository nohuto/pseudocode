/*
 * XREFs of ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 * Callees:
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DragQueryInfo
 *     memset_0
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHDROP(CFSDropTargetHelper *this, HDROP hMem)
{
  int v4; // ebx
  __int64 v5; // r8
  const unsigned __int16 *v6; // rax
  bool v7; // zf
  const unsigned __int16 *v8; // r15
  __int16 v9; // ax
  int DestNames; // eax
  unsigned __int16 *v11; // rsi
  UINT v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  _DWORD v15[7]; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+5Ch] [rbp-A4h]
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+68h] [rbp-98h]
  const unsigned __int16 *v19; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v20; // [rsp+78h] [rbp-88h]
  unsigned __int16 DWORD; // [rsp+80h] [rbp-80h]
  HDSA hdsa[2]; // [rsp+84h] [rbp-7Ch]
  int v23; // [rsp+94h] [rbp-6Ch]
  _DWORD v24[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v25; // [rsp+B4h] [rbp-4Ch]
  int v26; // [rsp+CCh] [rbp-34h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  LPVOID pv[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v29[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+330h] [rbp+230h] BYREF

  v15[0] = 32;
  v16 = 0;
  memset(&v15[1], 0, 24);
  v4 = 0;
  if ( (unsigned int)DragQueryInfo(hMem, (__int64)v15) )
  {
    memset_0(v29, 0, 0x20AuLL);
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)this, 0x8000u, v29, 0x104u, 0LL);
    if ( *((_DWORD *)this + 4) != 1 )
    {
      if ( *((_DWORD *)this + 4) != 2 )
      {
LABEL_32:
        CoTaskMemFree(*(LPVOID *)&v15[4]);
        return;
      }
      if ( *((_DWORD *)this + 7) && *((_QWORD *)this + 9) )
      {
        CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, hMem);
        goto LABEL_32;
      }
    }
    memset_0(pszPathOut, 0, 0x208uLL);
    v6 = _RootSpecialCasePath(*(WCHAR **)&v15[4], pszPathOut, v5, v29);
    v7 = *((_DWORD *)this + 4) == 1;
    v8 = v6;
    v17 = *((_QWORD *)this + 1);
    v19 = v6;
    v20 = v29;
    v18 = v7 + 1;
    v9 = 608;
    DWORD = 608;
    *(_OWORD *)hdsa = 0LL;
    v23 = 0;
    if ( !*((_DWORD *)this + 7) )
    {
      if ( *((_DWORD *)this + 4) != 1 || !(unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
      {
LABEL_12:
        DestNames = CFSDropTargetHelper::_GetDestNames(this, v29, (unsigned __int16 **)pv);
        if ( DestNames < 0 )
        {
          if ( DestNames == -2147024773 )
          {
            memset_0(v24, 0, 0x68uLL);
            v14 = *((_QWORD *)this + 1);
            LOBYTE(v4) = *((_DWORD *)this + 4) != 2;
            v24[0] = 104;
            v26 = 1;
            v24[3] = v4 + 1;
            v25 = STCONFIRM_DEST_PATH_TOO_LONG;
            v27 = v14;
            STORAGE_SHConfirmOperation((__int64)v24, (__int64)pv, 0LL);
          }
        }
        else
        {
          v11 = (unsigned __int16 *)pv[0];
          if ( pv[0] )
          {
            v20 = (unsigned __int16 *)pv[0];
            DWORD = DWORD & 0xFFBE | 1;
          }
          LOWORD(v12) = dword_18082BEC8;
          if ( !dword_18082BEC8 )
          {
            v12 = RegisterClipboardFormatW(L"FileOpFlags");
            dword_18082BEC8 = v12;
          }
          DWORD = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v12, DWORD);
          if ( !(unsigned int)STORAGE_SHFileOperation((__int64)&v17) && !LODWORD(hdsa[0]) )
          {
            if ( *((_DWORD *)this + 5) )
            {
              v13 = *((_QWORD *)this + 9);
              if ( v13 )
              {
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 312LL))(v13, 0LL);
              }
            }
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
            if ( *((_DWORD *)this + 5) && *((_QWORD *)this + 9) )
            {
              CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, *(HDSA *)((char *)hdsa + 4), v11, hMem);
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
            }
          }
          if ( *(HDSA *)((char *)hdsa + 4) )
          {
            STORAGE_SHFreeNameMappings(*(HANDLE *)((char *)hdsa + 4));
          }
          if ( v11 )
          {
            CoTaskMemFree(v11);
            if ( *((_DWORD *)this + 4) == 2 )
            {
              CFSDropTargetHelper::s_CheckRestoredFiles(v8);
            }
          }
        }
        goto LABEL_32;
      }
      v9 = DWORD;
    }
    DWORD = v9 | 8;
    goto LABEL_12;
  }
}
