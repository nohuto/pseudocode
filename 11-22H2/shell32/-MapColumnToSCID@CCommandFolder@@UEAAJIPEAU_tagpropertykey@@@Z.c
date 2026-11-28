/*
 * XREFs of ?MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1804CEE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandFolder::MapColumnToSCID(CCommandFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_18070C4E8, 1u, a2, a3);
}
