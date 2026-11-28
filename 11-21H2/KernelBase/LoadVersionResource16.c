/*
 * XREFs of LoadVersionResource16 @ 0x1800F5240
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x180086E1C (_ExtractVersionResource16WByHandle.c)
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     M_SeekAndRead @ 0x180086EC4 (M_SeekAndRead.c)
 */

__int64 __fastcall LoadVersionResource16(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edx
  unsigned int v5; // edx
  _WORD *v6; // r8
  int v7; // ecx
  unsigned int v8; // r9d
  unsigned __int16 *v10; // r8
  __int16 v11; // cx
  DWORD v12; // esi
  LONG v13; // ebp
  HLOCAL v14; // rax
  void *v15; // rdi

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
        if ( !(_WORD)v7 )
          break;
        *a2 = 0LL;
        v10 = v6 + 4;
        if ( !v10 )
          return 0LL;
        v11 = **(_WORD **)(a1 + 16);
        v12 = v10[1] << v11;
        v13 = *v10 << v11;
        if ( v12 - 72 > 0x7FB8 )
          return 0LL;
        v14 = LocalAlloc(0x40u, v12);
        v15 = v14;
        if ( !v14 )
          return 0LL;
        if ( !(unsigned int)M_SeekAndRead(*(HANDLE *)a1, v13, v14, v12) )
        {
          LocalFree(v15);
          return 0LL;
        }
        *a2 = v15;
        return v12;
      }
      v6 = (_WORD *)((char *)v6 + v8);
      v5 -= v8;
    }
  }
  *a2 = 0LL;
  return 0LL;
}
