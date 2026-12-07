/*
 * XREFs of ?MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z
 */

__int64 __fastcall CTasksFolder::MapColumnToSCID(CTasksFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_18070B8B0, 4u, a2, a3);
}
