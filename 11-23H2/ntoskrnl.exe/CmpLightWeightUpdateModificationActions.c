/*
 * XREFs of CmpLightWeightUpdateModificationActions
 * Callers:
 *     CmpLightWeightCreateModificationData
 * Callees:
 *     CmListGetNextElement
 */

char *__fastcall CmpLightWeightUpdateModificationActions(__int64 a1, __int64 a2)
{
  char *result; // rax
  int v3; // r8d
  _QWORD **v4; // r9
  __int64 v5; // r10
  __int64 v6; // r11
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  for ( result = CmListGetNextElement((_QWORD **)(a2 + 208), &v7, 32); result; result = CmListGetNextElement(
                                                                                          v4,
                                                                                          &v7,
                                                                                          v3) )
  {
    if ( (*((_DWORD *)result + 17) == 1 || *((_DWORD *)result + 17) == 3 || *((_DWORD *)result + 17) == 10)
      && *((_QWORD *)result + 7) == v5 )
    {
      *((_QWORD *)result + 13) = v6;
    }
  }
  return result;
}
