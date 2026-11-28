/*
 * XREFs of ?_HashData@@YAXPEBEKPEAEK@Z @ 0x1800C1EE0
 * Callers:
 *     UrlHashA @ 0x18012F7D0 (UrlHashA.c)
 * Callees:
 *     <none>
 */

void __fastcall _HashData(const unsigned __int8 *a1, int a2, unsigned __int8 *a3, int a4)
{
  __int64 v5; // r10
  int v7; // eax
  unsigned __int8 *v8; // rdx
  int v9; // r8d
  unsigned __int8 *v10; // rax
  __int64 v11; // rcx

  LODWORD(v5) = a2;
  v7 = a4;
  if ( a4 )
  {
    v8 = &a3[a4];
    do
      *--v8 = --v7;
    while ( v7 );
  }
  while ( (_DWORD)v5 )
  {
    v5 = (unsigned int)(v5 - 1);
    v9 = a4;
    if ( a4 )
    {
      v10 = &a3[a4];
      do
      {
        v11 = *--v10;
        *v10 = byte_1802A9F20[v11 ^ a1[v5]];
        --v9;
      }
      while ( v9 );
    }
  }
}
