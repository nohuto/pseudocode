/*
 * XREFs of ?GetState@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_State@CSimpleUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z
 */

__int64 __fastcall CSearchStoreCommand::GetState(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  return CSimpleUICommand::get_State((CSearchStoreCommand *)((char *)this - 40), a2, a3, (int *)a4);
}
