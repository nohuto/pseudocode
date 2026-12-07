/*
 * XREFs of MxPageAlwaysHot
 * Callers:
 *     MxInitializeFreeNodeDescriptors
 * Callees:
 *     MiSearchChannelTable
 */

__int64 __fastcall MxPageAlwaysHot(ULONG_PTR a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !qword_140C65B90 )
  {
    return 0LL;
  }
  LOBYTE(v1) = *((_BYTE *)MiSearchChannelTable(a1) + 14) == 0;
  return v1;
}
