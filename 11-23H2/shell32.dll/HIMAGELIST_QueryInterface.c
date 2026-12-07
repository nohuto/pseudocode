/*
 * XREFs of HIMAGELIST_QueryInterface
 * Callers:
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  __int64 (__fastcall *v3)(HIMAGELIST, const IID *const, void **); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))qword_180824BF8;
  if ( qword_180824BF8 == -1 )
  {
    GetProcFromComCtl32(&qword_180824BF8, "HIMAGELIST_QueryInterface");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))qword_180824BF8;
  }
  if ( v3 )
  {
    return v3(himl, riid, ppv);
  }
  else
  {
    return -2147467259;
  }
}
