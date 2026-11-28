/*
 * XREFs of RscLibExUncoalesceNBL @ 0x1C00AF280
 * Callers:
 *     FlpReturnNetBufferListChain @ 0x1C007A7C0 (FlpReturnNetBufferListChain.c)
 *     FlpNdisReturnNetBufferListsWrapper @ 0x1C01BFCD4 (FlpNdisReturnNetBufferListsWrapper.c)
 * Callees:
 *     <none>
 */

void __fastcall RscLibExUncoalesceNBL(__int64 *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 *v4; // r10
  unsigned __int16 v5; // r11
  __int64 v6; // rbp
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int16 *v9; // rsi
  int v10; // eax
  unsigned __int16 v11; // r11
  __int64 v12; // rdi
  unsigned __int16 *v13; // r9
  __int64 v14; // rdx
  __int64 *v15; // rcx
  _QWORD *v16; // rax

  v4 = (__int64 *)a1[6];
  if ( v4 && (_UNKNOWN *)v4[8] == &TcpipGlobalTriageBlock )
  {
    v5 = *((_WORD *)a1 + 160);
    v6 = *a1;
    if ( v5 )
    {
      a1[40] = 0LL;
      a1[41] = 0LL;
    }
    else
    {
      v5 = *((_WORD *)a1 + 140);
      a1[35] = 0LL;
    }
    v7 = *((_DWORD *)a1 + 36);
    if ( (v7 & 0x80u) != 0 )
      *((_DWORD *)a1 + 36) = v7 & 0xFFFFFF7F;
    v8 = a1[1];
    v9 = (unsigned __int16 *)v4 + 37;
    a1[6] = 0LL;
    *a1 = (__int64)v4;
    v10 = v5;
    v11 = v5 - 1;
    v12 = *(_QWORD *)(v8 + 8);
    *a4 = v10;
    v13 = (unsigned __int16 *)(v4 + 9);
    *(_DWORD *)(v12 + 40) += *((unsigned __int16 *)v4 + 37);
    *(_DWORD *)(v8 + 24) -= *(_DWORD *)(*(_QWORD *)(v4[1] + 8) + 40LL) * v11;
    do
    {
      --v11;
      v14 = *(_QWORD *)(v4[1] + 8);
      *(_DWORD *)(v14 + 40) += *v9 + *v13;
      v15 = v4;
      *(_DWORD *)(v14 + 44) -= *v13;
      *(_QWORD *)(v14 + 24) -= *v13;
      v16 = v4;
      *(_QWORD *)v12 = 0LL;
      v12 = v14;
      v4 = (__int64 *)*v4;
    }
    while ( v4 );
    if ( v11 )
      __int2c();
    *v16 = v6;
    *a3 = v15;
  }
  else
  {
    *a4 = 1;
    *a3 = a1;
  }
}
