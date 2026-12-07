/*
 * XREFs of SHAssocEnumHandlers
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z
 * Callees:
 *     ??0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z
 *     ?Release@CEnumHandlers@@UEAAKXZ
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
