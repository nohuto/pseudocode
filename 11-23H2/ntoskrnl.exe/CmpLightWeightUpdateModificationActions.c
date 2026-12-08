/*
 * XREFs of CmpLightWeightUpdateModificationActions
 * Callers:
 *     CmpLightWeightCreateModificationData
 * Callees:
 *     CmListGetNextElement
 */

char *__fastcall CmpLightWeightUpdateModificationActions(__int64 a1, __int64 a2)
{
  _QWORD **v2; // r9
  int v3; // r8d
  char *result; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = (_QWORD **)(a2 + 208);
  v3 = 32;
  while ( 1 )
  {
    result = CmListGetNextElement(v2, &v7, v3);
    if ( !result )
    {
      break;
    }
    if ( (*((_DWORD *)result + 17) == 1 || *((_DWORD *)result + 17) == 3 || *((_DWORD *)result + 17) == 10)
      && *((_QWORD *)result + 7) == v5 )
    {
      *((_QWORD *)result + 13) = v6;
    }
  }
  return result;
}
