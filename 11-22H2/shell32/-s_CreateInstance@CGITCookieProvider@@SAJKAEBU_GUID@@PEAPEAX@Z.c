/*
 * XREFs of ?s_CreateInstance@CGITCookieProvider@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x1805819B8
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18057C8A0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18057F6A4 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x18006D670 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
    v5 = QISearch(v6, &stru_1806E2720, &GUID_61543de8_8d55_421e_8bed_99751e938bcc, a3);
    CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v6);
  }
  return v5;
}
