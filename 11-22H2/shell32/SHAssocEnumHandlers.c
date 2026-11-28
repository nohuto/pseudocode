/*
 * XREFs of SHAssocEnumHandlers @ 0x180342BB0
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800BBF80 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180341C80 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x1803AEF2C (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1804A6664 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z @ 0x18033A67C (--0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x18033C674 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x18033E980 (-Release@CEnumHandlers@@UEAAKXZ.c)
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
