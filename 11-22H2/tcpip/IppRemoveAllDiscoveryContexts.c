/*
 * XREFs of IppRemoveAllDiscoveryContexts @ 0x1C019D7D8
 * Callers:
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C019D1A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppUpdateDiscoveryContextHashValue @ 0x1C00E08F4 (IppUpdateDiscoveryContextHashValue.c)
 */

char __fastcall IppRemoveAllDiscoveryContexts(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  char v4; // bl
  __int64 v5; // r11
  __int64 v6; // r10
  _QWORD *v7; // r9
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v14[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h]

  v14[0] = a3;
  v15 = 0LL;
  v4 = 0;
  v13 = 0LL;
  v14[1] = 0LL;
  IppUpdateDiscoveryContextHashValue((unsigned __int8 *)v14, a2, (__int64)&v13);
  v7 = (_QWORD *)(v6 + 16LL * ((unsigned int)v15 % 7));
  v8 = (_QWORD *)*v7;
  while ( v8 != v7 )
  {
    v9 = v8;
    v8 = (_QWORD *)*v8;
    if ( v9[2] == a3 )
    {
      v4 = 1;
      if ( *((_BYTE *)v9 + 40) )
      {
        if ( (_QWORD *)v8[1] != v9 || (v10 = (_QWORD *)v9[1], (_QWORD *)*v10 != v9) )
LABEL_11:
          __fastfail(3u);
        *v10 = v8;
        v8[1] = v10;
        *((_BYTE *)v9 + 40) = 0;
      }
      v11 = *(_QWORD **)(v5 + 8);
      if ( *v11 != v5 )
        goto LABEL_11;
      *v9 = v5;
      v9[1] = v11;
      *v11 = v9;
      *(_QWORD *)(v5 + 8) = v9;
    }
  }
  return v4;
}
