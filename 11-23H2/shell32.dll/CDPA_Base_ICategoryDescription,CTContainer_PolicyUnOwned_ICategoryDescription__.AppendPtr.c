/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@QEAAJPEAUICategoryDescription@@PEAH@Z
 * Callers:
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z
 *     ?s_AddCategoryDescription@CBaseCategorizer@@CAHPEBK0PEAX@Z
 * Callees:
 *     DPA_InsertPtr
 */

__int64 __fastcall CDPA_Base<ICategoryDescription,CTContainer_PolicyUnOwned<ICategoryDescription>>::AppendPtr(
        HDPA *a1,
        void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
  {
    return 0;
  }
  return v3;
}
