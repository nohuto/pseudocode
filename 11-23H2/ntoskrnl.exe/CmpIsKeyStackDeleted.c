/*
 * XREFs of CmpIsKeyStackDeleted
 * Callers:
 *     CmpCreateChild
 *     CmpCreateKeyBody
 *     CmpDoParseKey
 *     CmpDoWritethroughReparse
 *     CmpEnlistKeyBody
 *     CmpGetSymbolicLinkTarget
 *     CmpIsKeyDeleted
 *     CmpPromoteKey
 *     CmRenameKey
 * Callees:
 *     CmEqualTrans
 *     CmListGetNextElement
 *     CmpGetKcbAtLayerHeight
 */

bool __fastcall CmpIsKeyStackDeleted(__int64 a1)
{
  __int16 v1; // dx
  __int64 v2; // r8
  __int64 KcbAtLayerHeight; // rax
  __int16 v4; // dx
  __int64 v5; // r9
  char *j; // rax
  int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // r10
  int v11; // ecx
  _QWORD *i; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_WORD *)(a1 + 2);
  v2 = a1;
  for ( i = 0LL; v1 >= 0; v1 = v4 - 1 )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v2, v1);
    if ( *(_WORD *)(KcbAtLayerHeight + 66) )
    {
      if ( *(_BYTE *)(KcbAtLayerHeight + 65) == 1 )
      {
        break;
      }
    }
    if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
    {
      if ( v5 )
      {
        for ( j = CmListGetNextElement((_QWORD **)(*(_QWORD *)(v2 + 8) + 208LL), &i, 32);
              j;
              j = CmListGetNextElement((_QWORD **)(v10 + 208), &i, v8) )
        {
          v11 = *((_DWORD *)j + 17);
          if ( v11 == 2 || v11 == 11 )
          {
            return CmEqualTrans(*((_QWORD *)j + 7), v9) != 0;
          }
        }
      }
      return 0;
    }
  }
  return 1;
}
