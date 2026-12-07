/*
 * XREFs of CmpGetEffectiveCellType
 * Callers:
 *     CmpCreateChild
 * Callees:
 *     CmListGetPrevElement
 */

__int64 __fastcall CmpGetEffectiveCellType(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  __int64 PrevElement; // rax
  int v5; // r10d
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1;
  if ( a2 && *(_QWORD *)(a1 + 240) )
  {
    v7 = 0LL;
    v3 = a1 + 208;
    while ( 1 )
    {
      PrevElement = CmListGetPrevElement(v3, &v7);
      if ( !PrevElement )
      {
        break;
      }
      if ( *(_DWORD *)(PrevElement + 68) == v5 )
      {
        return *(unsigned int *)(PrevElement + 72);
      }
    }
  }
  return *(_DWORD *)(v2 + 40) >> 31;
}
