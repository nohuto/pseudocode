/*
 * XREFs of ILSaveToStream
 * Callers:
 *     ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z
 *     ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __stdcall ILSaveToStream(IStream *pstm, LPCITEMIDLIST pidl)
{
  HRESULT result; // eax
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)pidl, 0LL);
  if ( v5 > 0xFFFF )
  {
    return -2147317563;
  }
  result = ((__int64 (__fastcall *)(IStream *, unsigned int *, __int64))pstm->lpVtbl->Write)(pstm, &v5, 2LL);
  if ( result >= 0 )
  {
    if ( v5 )
    {
      return ((__int64 (__fastcall *)(IStream *, LPCITEMIDLIST, _QWORD, _QWORD))pstm->lpVtbl->Write)(
               pstm,
               pidl,
               v5,
               0LL);
    }
  }
  return result;
}
