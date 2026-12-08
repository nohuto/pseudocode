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
  _QWORD **v2; // r10
  int v3; // r8d
  char *result; // rax
  _DWORD *v5; // r9
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = (_QWORD **)(a2 + 208);
  v3 = 32;
  while ( 1 )
  {
    result = CmListGetNextElement(v2, &v6, v3);
    if ( !result )
    {
      break;
    }
    if ( *((_DWORD *)result + 17) == 4 || (unsigned int)(*((_DWORD *)result + 17) - 5) <= 1 )
    {
      *((_QWORD *)result + 13) = v5;
      ++*v5;
    }
  }
  return result;
}
