/*
 * XREFs of sub_180060D48 @ 0x180060D48
 * Callers:
 *     HashData @ 0x180060D20 (HashData.c)
 *     UrlHashA @ 0x180136A70 (UrlHashA.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180060D48(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // eax
  __int64 v6; // r10
  _BYTE *v7; // r8
  unsigned int v8; // r10d

  v5 = a4;
  if ( a4 )
  {
    v6 = a4 + a3;
    do
      *(_BYTE *)--v6 = --v5;
    while ( v5 );
  }
  while ( (_DWORD)a2 )
  {
    a2 = (unsigned int)(a2 - 1);
    v8 = a4;
    if ( a4 )
    {
      v7 = (_BYTE *)(a4 + a3);
      do
      {
        LOBYTE(v5) = byte_1802CCAA0[(unsigned __int8)*--v7 ^ (unsigned __int64)*(unsigned __int8 *)(a2 + a1)];
        *v7 = v5;
        --v8;
      }
      while ( v8 );
    }
  }
  return v5;
}
