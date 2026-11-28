/*
 * XREFs of LoadVersionResource16 @ 0x180122904
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x180122E60 (_ExtractVersionResource16WByHandle.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     M_SeekAndRead @ 0x180122A18 (M_SeekAndRead.c)
 */

__int64 __fastcall LoadVersionResource16(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ecx
  unsigned int v5; // ecx
  _WORD *v6; // r8
  int v7; // edx
  unsigned int v8; // r9d
  __int64 v9; // rcx
  _WORD *v10; // r8
  unsigned int v11; // ebp
  HLOCAL v12; // rsi

  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 >= 2 )
  {
    v5 = v3 - 2;
    v6 = (_WORD *)(*(_QWORD *)(a1 + 16) + 2LL);
    while ( v5 >= 8 )
    {
      if ( !*v6 )
        break;
      v7 = (unsigned __int16)v6[1];
      v8 = 12 * v7 + 8;
      if ( v8 > v5 )
        break;
      if ( *v6 == 0x8010 )
      {
        v9 = a1;
        if ( !(_WORD)v7 )
          goto LABEL_9;
        v10 = v6 + 4;
        goto LABEL_10;
      }
      v6 = (_WORD *)((char *)v6 + v8);
      v5 -= v8;
    }
  }
  v9 = a1;
LABEL_9:
  v10 = 0LL;
LABEL_10:
  *a2 = 0LL;
  if ( !v10 )
    return 0LL;
  v11 = (unsigned __int16)v10[1] << **(_WORD **)(v9 + 16);
  if ( v11 - 72 > 0x7FB8 )
    return 0LL;
  v12 = LocalAlloc(0x40u, v11);
  if ( !v12 )
    return 0LL;
  if ( !(unsigned int)M_SeekAndRead(*(HANDLE *)a1) )
  {
    LocalFree(v12);
    return 0LL;
  }
  *a2 = v12;
  return v11;
}
