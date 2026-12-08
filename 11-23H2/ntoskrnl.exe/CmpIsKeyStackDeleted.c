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
  __int64 v7; // r10
  int v8; // r8d
  int v9; // ecx
  char *NextElement; // rax
  __int64 v11; // r9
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
        v7 = *(_QWORD *)(v2 + 8);
        v8 = 32;
        while ( 1 )
        {
          NextElement = CmListGetNextElement((_QWORD **)(v7 + 208), &i, v8);
          if ( !NextElement )
          {
            break;
          }
          v9 = *((_DWORD *)NextElement + 17);
          if ( v9 == 2 || v9 == 11 )
          {
            return CmEqualTrans(*((_QWORD *)NextElement + 7), v11) != 0;
          }
        }
      }
      return 0;
    }
  }
  return 1;
}
