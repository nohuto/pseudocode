/*
 * XREFs of CmpGetValueCountForKeyNodeStack
 * Callers:
 *     CmpQueryKeyDataFromKeyNodeStack
 * Callees:
 *     __security_check_cookie
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpSortedValueEnumStackAdvance
 *     CmpSortedValueEnumStackCleanup
 *     CmpSortedValueEnumStackInitialize
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackCleanup
 *     CmpValueEnumStackInitialize
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     memset
 */

__int64 __fastcall CmpGetValueCountForKeyNodeStack(__int16 *a1, _DWORD *a2)
{
  __int16 v4; // r9
  __int64 *EntryAtLayerHeight; // rax
  __int16 v6; // r9
  char v7; // r10
  __int16 v8; // r11
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ebx
  int v12; // esi
  int j; // eax
  int i; // eax
  __int64 v16[12]; // [rsp+20h] [rbp-99h] BYREF
  _DWORD v17[24]; // [rsp+80h] [rbp-39h] BYREF

  memset(v16, 0, 0x58uLL);
  memset(v17, 0, 0x58uLL);
  CmpSortedValueEnumStackInitialize((__int64)v16);
  CmpValueEnumStackInitialize(v17);
  v4 = *a1;
  if ( *a1 < 0 )
  {
    goto LABEL_23;
  }
  do
  {
    EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v4);
    v9 = EntryAtLayerHeight[2];
    if ( v9 && (unsigned int)CmpGetEffectiveKeyNodeSemantics(*EntryAtLayerHeight, v9) )
    {
      break;
    }
    v4 = v6 - 1;
  }
  while ( v4 >= 0 );
  if ( !v8 )
  {
LABEL_23:
    *a2 = 0;
    goto LABEL_24;
  }
  if ( !v7 )
  {
    *a2 = *(_DWORD *)(*(_QWORD *)(CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, 0) + 16) + 36LL);
LABEL_24:
    v11 = 0;
    goto LABEL_25;
  }
  if ( v8 <= 1 )
  {
LABEL_17:
    v11 = CmpValueEnumStackStartFromKeyNodeStack((__int64)v17, a1);
    if ( v11 >= 0 )
    {
      v12 = 0;
      for ( i = CmpValueEnumStackAdvance((__int64)v17); ; i = CmpValueEnumStackAdvance((__int64)v17) )
      {
        v11 = i;
        if ( i == -2147483622 )
        {
          break;
        }
        if ( i < 0 )
        {
          goto LABEL_25;
        }
        ++v12;
      }
      goto LABEL_14;
    }
    goto LABEL_25;
  }
  v10 = CmpSortedValueEnumStackStartFromKeyNodeStack((__int64)v16, a1);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = 0;
    for ( j = CmpSortedValueEnumStackAdvance(v16); ; j = CmpSortedValueEnumStackAdvance(v16) )
    {
      v11 = j;
      if ( j == -2147483622 )
      {
        break;
      }
      if ( j < 0 )
      {
        goto LABEL_25;
      }
      ++v12;
    }
LABEL_14:
    *a2 = v12;
    goto LABEL_24;
  }
  if ( v10 == -1073741670 )
  {
    CmpSortedValueEnumStackCleanup((__int64)v16);
    CmpSortedValueEnumStackInitialize((__int64)v16);
    goto LABEL_17;
  }
LABEL_25:
  CmpValueEnumStackCleanup((__int64)v17);
  CmpSortedValueEnumStackCleanup((__int64)v16);
  return (unsigned int)v11;
}
