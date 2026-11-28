/*
 * XREFs of ILLoadFromStreamEx @ 0x1801AAEA0
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1801479FC (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 *     ?s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x180164CC0 (-s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU.c)
 *     ?_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803E2FF4 (-_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1804E6AD0 (-Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1804E6C40 (-Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805E0960 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x18005E8F0 (IDListContainerIsConsistent.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ILCreate @ 0x1806442B8 (ILCreate.c)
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
