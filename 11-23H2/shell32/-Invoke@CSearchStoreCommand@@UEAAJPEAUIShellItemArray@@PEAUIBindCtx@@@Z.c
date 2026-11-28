/*
 * XREFs of ?Invoke@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030D540
 * Callers:
 *     ?Invoke@CSearchStoreCommand@@WCI@EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18016CCE0 (-Invoke@CSearchStoreCommand@@WCI@EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSearchStoreCommand::Invoke(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  return CSimpleUICommand::Invoke(this, a2, a3);
}
