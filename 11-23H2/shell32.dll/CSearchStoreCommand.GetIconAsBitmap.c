/*
 * XREFs of ?GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     CreateStoreIcon
 */

__int64 __fastcall CSearchStoreCommand::GetIconAsBitmap(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  return CreateStoreIcon(*(_QWORD *)&a3, a4);
}
