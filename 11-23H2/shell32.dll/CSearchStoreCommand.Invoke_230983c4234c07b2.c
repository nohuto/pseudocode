/*
 * XREFs of ?Invoke@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?Invoke@CSearchStoreCommand@@WCI@EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?Invoke@CSimpleUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 */

// attributes: thunk
__int64 __fastcall CSearchStoreCommand::Invoke(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return CSimpleUICommand::Invoke(this, a2, a3);
}
