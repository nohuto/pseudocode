/*
 * XREFs of ILSaveToStream @ 0x1802CDB40
 * Callers:
 *     ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1800EE944 (-_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x18045F760 (-Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x18045F890 (-Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805437A0 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805EE45C (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall ILSaveToStream(IStream *pstm, LPCITEMIDLIST pidl)
{
  HRESULT result; // eax
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)pidl, 0LL);
  if ( v5 > 0xFFFF )
    return -2147317563;
  result = ((__int64 (__fastcall *)(IStream *, unsigned int *, __int64))pstm->lpVtbl->Write)(pstm, &v5, 2LL);
  if ( result >= 0 )
  {
    if ( v5 )
      return ((__int64 (__fastcall *)(IStream *, LPCITEMIDLIST, _QWORD, _QWORD))pstm->lpVtbl->Write)(
               pstm,
               pidl,
               v5,
               0LL);
  }
  return result;
}
