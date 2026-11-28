/*
 * XREFs of ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x1804B3D94
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x1804B5920 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x180504508 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 */

__int64 __fastcall CopyRemainderOfStreamToFile(struct IStream *a1, LPCWSTR pszFile, union _ULARGE_INTEGER a3)
{
  HRESULT v5; // ebx
  enum FILE_ERROR_CAUSE_ITEM *v7; // [rsp+28h] [rbp-40h]
  IStream *ppstm; // [rsp+38h] [rbp-30h] BYREF

  v5 = SHCreateStreamOnFileW(pszFile, 0x1021u, &ppstm);
  if ( v5 >= 0 )
  {
    v5 = SHCopyStreamWithProgress2(a1, ppstm, 0LL, a3, 0LL, v7);
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v5;
}
