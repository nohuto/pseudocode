/*
 * XREFs of CmpLightWeightUpdateSharedSetValueData
 * Callers:
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 * Callees:
 *     CmListGetNextElement
 */

char *__fastcall CmpLightWeightUpdateSharedSetValueData(__int64 a1, __int64 a2)
{
  char *result; // rax
  int v3; // r8d
  _DWORD *v4; // r9
  _QWORD **v5; // r10
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  for ( result = CmListGetNextElement((_QWORD **)(a2 + 208), &v6, 32, a1);
        result;
        result = CmListGetNextElement(v5, &v6, v3, v4) )
  {
    if ( *((_DWORD *)result + 17) == 4 || (unsigned int)(*((_DWORD *)result + 17) - 5) <= 1 )
    {
      *((_QWORD *)result + 13) = v4;
      ++*v4;
    }
  }
  return result;
}
