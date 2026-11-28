/*
 * XREFs of SHAssocEnumHandlers @ 0x1802EF2A0
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x18007BFE0 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x1802EE518 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x180336A0C (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180421284 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z @ 0x1802E7544 (--0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x1802E998C (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x1802EB980 (-Release@CEnumHandlers@@UEAAKXZ.c)
 */

HRESULT __stdcall SHAssocEnumHandlers(PCWSTR pszExtra, ASSOC_FILTER afFilter, IEnumAssocHandlers **ppEnumHandler)
{
  HRESULT v6; // edi
  CEnumHandlers *v7; // rax
  CEnumHandlers *v8; // rax
  IEnumAssocHandlers *v9; // rbx

  *ppEnumHandler = 0LL;
  v6 = -2147024882;
  v7 = (CEnumHandlers *)operator new(0x378uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CEnumHandlers::CEnumHandlers(v7, afFilter);
    v9 = (IEnumAssocHandlers *)v8;
    if ( v8 )
    {
      if ( (unsigned int)CEnumHandlers::Init(v8, pszExtra) )
      {
        *ppEnumHandler = v9;
        return 0;
      }
      else
      {
        CEnumHandlers::Release((CEnumHandlers *)v9);
      }
    }
  }
  return v6;
}
