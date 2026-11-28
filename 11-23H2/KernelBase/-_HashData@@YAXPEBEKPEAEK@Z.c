/*
 * XREFs of ?_HashData@@YAXPEBEKPEAEK@Z @ 0x180060C38
 * Callers:
 *     HashData @ 0x180060C10 (HashData.c)
 *     UrlHashA @ 0x18012F360 (UrlHashA.c)
 * Callees:
 *     <none>
 */

void __fastcall _HashData(const unsigned __int8 *a1, __int64 a2, unsigned __int8 *a3, int a4)
{
  int v5; // eax
  unsigned __int8 *v6; // r10
  unsigned __int8 *v7; // r8
  int v8; // r10d

  v5 = a4;
  if ( a4 )
  {
    v6 = &a3[a4];
    do
      *--v6 = --v5;
    while ( v5 );
  }
  while ( (_DWORD)a2 )
  {
    a2 = (unsigned int)(a2 - 1);
    v8 = a4;
    if ( a4 )
    {
      v7 = &a3[a4];
      do
      {
        --v7;
        *v7 = byte_1802C4CC0[*v7 ^ (unsigned __int64)a1[a2]];
        --v8;
      }
      while ( v8 );
    }
  }
}
