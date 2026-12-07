/*
 * XREFs of ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ
 */

__int64 __fastcall CGITCookieProvider::s_CreateInstance(int a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CGITCookieProvider::`vftable';
    v6[3] = a1;
    v5 = QISearch(v6, &stru_1806E2860, &GUID_61543de8_8d55_421e_8bed_99751e938bcc, a3);
    CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v6);
  }
  return v5;
}
