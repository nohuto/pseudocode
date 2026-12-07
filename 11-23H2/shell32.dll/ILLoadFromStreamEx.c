/*
 * XREFs of ILLoadFromStreamEx
 * Callers:
 *     ?_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z
 *     ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z
 *     ?s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IDListContainerIsConsistent
 *     ILCreate
 */

HRESULT __stdcall ILLoadFromStreamEx(IStream *pstm, LPITEMIDLIST *pidl)
{
  struct IStreamVtbl *lpVtbl; // rax
  HRESULT v5; // ebx
  ITEMIDLIST *v6; // rdi
  UINT cbAlloc; // [rsp+30h] [rbp-28h] BYREF

  *pidl = 0LL;
  lpVtbl = pstm->lpVtbl;
  cbAlloc = 0;
  v5 = ((__int64 (__fastcall *)(IStream *, UINT *, __int64))lpVtbl->Read)(pstm, &cbAlloc, 2LL);
  if ( v5 >= 0 )
  {
    v5 = -2147023728;
    if ( cbAlloc )
    {
      v5 = -2147024882;
      v6 = (ITEMIDLIST *)ILCreate(cbAlloc);
      if ( v6 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, ITEMIDLIST *, _QWORD, _QWORD))pstm->lpVtbl->Read)(
               pstm,
               v6,
               cbAlloc,
               0LL);
        if ( v5 >= 0 )
        {
          v5 = -2147467259;
          if ( IDListContainerIsConsistent(v6, cbAlloc) )
          {
            *pidl = v6;
            v6 = 0LL;
            v5 = 0;
          }
        }
        CoTaskMemFree(v6);
      }
    }
  }
  return v5;
}
