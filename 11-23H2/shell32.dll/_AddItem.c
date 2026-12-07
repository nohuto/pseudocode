/*
 * XREFs of ?_AddItem@@YAJPEAXPEBG@Z
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z
 * Callees:
 *     AddMRUStringW
 *     DelMRUString
 *     EnumMRUListW
 */

__int64 __fastcall _AddItem(__int64 a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  signed int i; // edi

  v2 = 0;
  if ( a1 )
  {
    for ( i = EnumMRUListW(a1, 0xFFFFFFFF, 0LL, 0); i >= 10; DelMRUString(a1, i) )
    {
      --i;
    }
    if ( (int)AddMRUStringW(a1, (__int64)a2) < 0 )
    {
      return (unsigned int)-2147418113;
    }
  }
  return v2;
}
