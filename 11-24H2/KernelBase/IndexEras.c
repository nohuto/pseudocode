/*
 * XREFs of IndexEras @ 0x180137C7C
 * Callers:
 *     BuildCalEraFromReg @ 0x1801090FC (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IndexEras(unsigned __int16 *a1)
{
  int v1; // r10d
  unsigned __int16 v3; // r8
  __int64 v4; // rax
  __int16 v5; // dx
  __int64 v6; // rcx
  __int64 result; // rax

  v1 = *a1;
  v3 = 1;
  if ( (unsigned int)(v1 + 1) > 1 )
  {
    do
    {
      v4 = v3;
      v5 = v1 - v3++;
      v6 = *(_QWORD *)&a1[4 * v4];
      result = v3;
      *(_WORD *)(v6 + 2) = v5 + 1;
    }
    while ( v3 < (unsigned int)(v1 + 1) );
  }
  return result;
}
