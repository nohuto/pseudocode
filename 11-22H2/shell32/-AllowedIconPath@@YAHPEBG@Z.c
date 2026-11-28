/*
 * XREFs of ?AllowedIconPath@@YAHPEBG@Z @ 0x1802EB564
 * Callers:
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x1802EB880 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AllowedIconPath(const unsigned __int16 *a1)
{
  unsigned __int64 v1; // rax
  unsigned int v2; // ebx

  v1 = -1LL;
  do
    ++v1;
  while ( a1[v1] );
  if ( v1 <= 3 )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(a1, 3, L"%1,", 3, 1) == 2 )
    return 0;
  return v2;
}
