/*
 * XREFs of ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x18051DBD0
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x18051E2E0 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x18051D48C (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x18051D910 (-Release@CACString@@QEAAKXZ.c)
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
  void **ACString; // rax
  CACString *v9; // rdi

  v7 = 1;
  if ( !hdpa || *(int *)hdpa >= 1000 )
  {
    *a6 |= 1u;
    return 0;
  }
  ACString = CreateACString(a2, a3, a4);
  v9 = (CACString *)ACString;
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
