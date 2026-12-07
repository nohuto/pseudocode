/*
 * XREFs of EQoSpLookupNetPolicyInNetBlockListByName
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSpTransplantNetBlock
 *     EQoSQueryActiveStoreNetPolicy
 *     EQoSUpdateActiveStoreNetPolicy
 * Callees:
 *     EQoSEqualUnicodeString
 */

__int64 __fastcall EQoSpLookupNetPolicyInNetBlockListByName(_QWORD *a1, __int64 a2, const void **a3)
{
  _QWORD *v3; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rdi

  v3 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( !a2 || a2 == v3[2] )
    {
      v7 = *((_DWORD *)v3 + 8);
      v8 = 0LL;
      if ( v7 )
      {
        break;
      }
    }
LABEL_7:
    v3 = (_QWORD *)*v3;
    if ( v3 == a1 )
    {
      return 0LL;
    }
  }
  while ( !EQoSEqualUnicodeString(a3, (__int64)&v3[18 * v8 + 5]) )
  {
    v8 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v8 >= v7 )
    {
      goto LABEL_7;
    }
  }
  return (__int64)&v3[18 * v8 + 5];
}
