/*
 * XREFs of LoadVersionResource16 @ 0x18012B160
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800CA770 (_ExtractVersionResource16WByHandle.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     M_SeekAndRead @ 0x1800CAB0C (M_SeekAndRead.c)
 */

__int64 __fastcall LoadVersionResource16(HANDLE *a1, _QWORD *a2)
{
  HANDLE *v3; // rdi
  unsigned int v4; // edx
  unsigned int v5; // edx
  _WORD *v6; // rcx
  int v7; // r9d
  unsigned int v8; // r8d
  unsigned __int16 *v9; // r8
  __int16 v10; // cx
  DWORD v11; // ebp
  LONG v12; // r15d
  HLOCAL v13; // rax
  void *v14; // rsi

  v3 = a1;
  v4 = *((_DWORD *)a1 + 6);
  if ( v4 < 2 )
  {
LABEL_12:
    v9 = 0LL;
  }
  else
  {
    v5 = v4 - 2;
    v6 = (char *)a1[2] + 2;
    while ( 1 )
    {
      if ( v5 < 8 || !*v6 || (v7 = (unsigned __int16)v6[1], v8 = 12 * v7 + 8, v8 > v5) )
      {
        a1 = v3;
        goto LABEL_12;
      }
      if ( *v6 == 0x8010 )
        break;
      v6 = (_WORD *)((char *)v6 + v8);
      v5 -= v8;
    }
    if ( !(_WORD)v7 )
    {
      a1 = v3;
      goto LABEL_12;
    }
    v9 = v6 + 4;
    a1 = v3;
  }
  *a2 = 0LL;
  if ( !v9 )
    return 0LL;
  v10 = *(_WORD *)a1[2];
  v11 = v9[1] << v10;
  v12 = *v9 << v10;
  if ( v11 - 72 > 0x7FB8 )
    return 0LL;
  v13 = LocalAlloc(0x40u, v11);
  v14 = v13;
  if ( !v13 )
    return 0LL;
  if ( !(unsigned int)M_SeekAndRead(*v3, v12, v13, v11) )
  {
    LocalFree(v14);
    return 0LL;
  }
  *a2 = v14;
  return v11;
}
