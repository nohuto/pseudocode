/*
 * XREFs of CcmClientTimeout @ 0x1C00B141C
 * Callers:
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0001418 (LedbatEtwEvent.c)
 *     ChangeHystartState @ 0x1C00B1500 (ChangeHystartState.c)
 */

void __fastcall CcmClientTimeout(__int64 a1)
{
  unsigned int v2; // ebp
  unsigned __int8 v3; // al
  int v4; // ebx
  __int64 v5; // rdi
  unsigned int v6; // eax
  int v7; // edx
  int v8; // eax
  int v9; // r9d
  __int16 *v10; // rcx
  int v11; // eax
  int v12; // edx
  int v13; // ecx

  if ( _bittest16((const signed __int16 *)(a1 + 710), 9u) )
  {
    v2 = *(_DWORD *)(a1 + 192);
    v3 = *(_BYTE *)(a1 + 696) & 7;
    if ( v3 )
    {
      if ( v3 == 5 || v3 <= 2u )
      {
        v4 = *(_DWORD *)(a1 + 164);
        v5 = a1 + 208;
        ChangeHystartState(a1 + 208, 2LL, v2, *(unsigned int *)(a1 + 196));
        v6 = 2 * v4;
        if ( 2 * v4 <= 7 * *(_DWORD *)(a1 + 192) / 0xAu )
          v6 = 7 * *(_DWORD *)(a1 + 192) / 0xAu;
        *(_DWORD *)(a1 + 196) = v6;
        *(_DWORD *)(a1 + 192) = v4;
        *(_QWORD *)(v5 + 8) = 0LL;
        *(_DWORD *)(v5 + 16) = v6;
        *(_DWORD *)(v5 + 20) = v6;
      }
      else if ( v3 == 3 )
      {
        v12 = *(_DWORD *)(a1 + 164);
        *(_DWORD *)(a1 + 192) = v12;
        v13 = 2 * v12;
        if ( 2 * v12 <= v2 >> 1 )
          v13 = v2 >> 1;
        *(_DWORD *)(a1 + 196) = v13;
      }
      else if ( v3 == 4 )
      {
        v9 = *(_DWORD *)(a1 + 164);
        v10 = (__int16 *)(a1 + 208);
        *(_DWORD *)(a1 + 192) = v9;
        v11 = 2 * v9;
        if ( 2 * v9 <= v2 >> 1 )
          v11 = v2 >> 1;
        *(_DWORD *)(a1 + 196) = v11;
        LedbatEtwEvent(v10, 7, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      }
    }
    if ( *(_DWORD *)(a1 + 192) <= v2 )
    {
      v7 = *(_DWORD *)(a1 + 132);
      if ( *(_DWORD *)(a1 + 124) != v7 )
        --v7;
      *(_DWORD *)(a1 + 720) = v7;
      v8 = *(_DWORD *)(a1 + 712);
      if ( (v8 & 0x1000) != 0 )
        *(_DWORD *)(a1 + 712) = v8 | 0x4000;
    }
  }
}
