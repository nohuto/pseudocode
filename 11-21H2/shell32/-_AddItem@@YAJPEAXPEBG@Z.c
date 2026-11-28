/*
 * XREFs of ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802ED210
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802EB4F0 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     AddMRUStringW @ 0x1805DE5CC (AddMRUStringW.c)
 *     DelMRUString @ 0x1805DE818 (DelMRUString.c)
 *     EnumMRUListW @ 0x1805DE930 (EnumMRUListW.c)
 */

__int64 __fastcall _AddItem(void *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  int i; // edi
  __int64 v6; // r8
  __int64 v7; // r9

  v2 = 0;
  if ( a1 )
  {
    for ( i = EnumMRUListW(a1, 0xFFFFFFFFLL, 0LL, 0LL); i >= 10; DelMRUString(a1, (unsigned int)i) )
      --i;
    if ( (int)AddMRUStringW(a1, a2, v6, v7) < 0 )
      return (unsigned int)-2147418113;
  }
  return v2;
}
