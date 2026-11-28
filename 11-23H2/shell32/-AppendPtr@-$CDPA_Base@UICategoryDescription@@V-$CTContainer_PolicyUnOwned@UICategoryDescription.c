/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@QEAAJPEAUICategoryDescription@@PEAH@Z @ 0x1802D7C00
 * Callers:
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1802D8A20 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ?s_AddCategoryDescription@CBaseCategorizer@@CAHPEBK0PEAX@Z @ 0x1802DD3D0 (-s_AddCategoryDescription@CBaseCategorizer@@CAHPEBK0PEAX@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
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
    return 0;
  return v3;
}
