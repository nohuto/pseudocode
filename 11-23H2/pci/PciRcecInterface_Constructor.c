/*
 * XREFs of PciRcecInterface_Constructor @ 0x1C007A7F0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000E580 (memset.c)
 */

__int64 __fastcall PciRcecInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int8 *a5)
{
  __int64 v7; // rsi
  __int64 v8; // rax
  unsigned int v9; // ecx
  char *v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm1

  if ( a4 < 0x468u )
    return 3221225473LL;
  if ( *(_BYTE *)(a1 + 48) )
    return 3221225659LL;
  if ( *(_BYTE *)(a1 + 41) != 8 )
    return 3221225659LL;
  v7 = 7LL;
  if ( *(_BYTE *)(a1 + 42) != 7 )
    return 3221225659LL;
  memset(a5, 0, 0x468uLL);
  *(_DWORD *)a5 = 66664;
  *((_QWORD *)a5 + 2) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 3) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 1) = a1;
  *((_WORD *)a5 + 16) = *(unsigned __int8 *)(a1 + 60);
  if ( *(_BYTE *)(a1 + 60) )
    PciReadDeviceConfig(a1, a5 + 36, *(unsigned __int8 *)(a1 + 60), 0x34u);
  v8 = *(_QWORD *)(a1 + 200);
  if ( v8 )
  {
    *((_DWORD *)a5 + 37) = *(_DWORD *)(v8 + 404);
    *((_WORD *)a5 + 44) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 112LL);
    v9 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 200) + 112LL);
    if ( (_WORD)v9 )
      PciReadDeviceConfig(a1, a5 + 92, v9, 0x38u);
    v10 = (char *)(a5 + 152);
    v11 = *(_QWORD *)(a1 + 200) + 812LL;
    do
    {
      *(_OWORD *)v10 = *(_OWORD *)v11;
      *((_OWORD *)v10 + 1) = *(_OWORD *)(v11 + 16);
      *((_OWORD *)v10 + 2) = *(_OWORD *)(v11 + 32);
      *((_OWORD *)v10 + 3) = *(_OWORD *)(v11 + 48);
      *((_OWORD *)v10 + 4) = *(_OWORD *)(v11 + 64);
      *((_OWORD *)v10 + 5) = *(_OWORD *)(v11 + 80);
      *((_OWORD *)v10 + 6) = *(_OWORD *)(v11 + 96);
      v10 += 128;
      v12 = *(_OWORD *)(v11 + 112);
      v11 += 128LL;
      *((_OWORD *)v10 - 1) = v12;
      --v7;
    }
    while ( v7 );
    *(_OWORD *)v10 = *(_OWORD *)v11;
    *((_OWORD *)v10 + 1) = *(_OWORD *)(v11 + 16);
    *((_OWORD *)v10 + 2) = *(_OWORD *)(v11 + 32);
    *((_OWORD *)v10 + 3) = *(_OWORD *)(v11 + 48);
    *((_QWORD *)v10 + 8) = *(_QWORD *)(v11 + 64);
    *((_DWORD *)v10 + 18) = *(_DWORD *)(v11 + 72);
  }
  return 0LL;
}
