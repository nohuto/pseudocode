/*
 * XREFs of ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1805B5B30
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1805B622C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1801D6CCC (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1805B5860 (-Release@CACString@@QEAAKXZ.c)
 */

__int64 __fastcall CACBackgroundJob::_AddToList(
        CACBackgroundJob *this,
        WCHAR *a2,
        int a3,
        int a4,
        HDPA hdpa,
        unsigned int *a6)
{
  unsigned int v7; // ebx
  struct CACString *ACString; // rax
  CACString *v9; // rdi

  v7 = 1;
  if ( !hdpa || *(int *)hdpa >= 1000 )
  {
    *a6 |= 1u;
    return 0;
  }
  ACString = CreateACString(a2, a3, a4);
  v9 = ACString;
  if ( ACString )
  {
    if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, ACString) == -1 )
    {
      CACString::Release(v9);
      *a6 |= 1u;
      return 0;
    }
    if ( a4 )
      *a6 |= 2u;
  }
  return v7;
}
