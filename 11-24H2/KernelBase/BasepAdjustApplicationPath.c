/*
 * XREFs of BasepAdjustApplicationPath @ 0x1800E4AEC
 * Callers:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAdjustApplicationPath(unsigned __int16 *a1)
{
  unsigned int v2; // edx
  __int64 i; // r8
  unsigned int v4; // ecx
  __int64 v5; // r10
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v9; // r8

  v2 = *a1 >> 1;
  for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
  {
    if ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * i) == 47 )
      return 0LL;
  }
  v4 = 0;
  while ( v4 < v2 )
  {
    v5 = *((_QWORD *)a1 + 1);
    v6 = v4 + 1;
    v7 = v4++;
    if ( *(_WORD *)(v5 + 2 * v7) == 92 && *(_WORD *)(v5 + 2 * v6) == 92 )
      return 0LL;
  }
  if ( v2 )
  {
    v9 = *((_QWORD *)a1 + 1);
    do
    {
      if ( *(_WORD *)(v9 + 2LL * --v2) != 32 )
        break;
      *a1 -= 2;
    }
    while ( v2 );
  }
  return 1LL;
}
