/*
 * XREFs of FlpCreateTcpWolPattern @ 0x1C01BB554
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1C01BCF5C (FlpSetDirectTcpPattern.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     FlpInitializeWolPattern @ 0x1C01BBE90 (FlpInitializeWolPattern.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C01C11D4 (FlpAddEthernetHeaderPatternAndMask.c)
 */

__int64 __fastcall FlpCreateTcpWolPattern(__int64 a1, __int16 *a2, unsigned int *a3, __int64 *a4)
{
  __int16 v4; // r12
  unsigned int v6; // r14d
  ULONG v8; // esi
  int v9; // r13d
  unsigned int v10; // r13d
  __int64 Pool3; // rax
  __int64 v12; // r15
  int v13; // r9d
  __int64 v14; // rax
  unsigned __int16 v15; // cx
  int v16; // edx
  __int64 v17; // rbx
  __int64 v18; // rbx
  _WORD *v19; // rbx
  int v20; // eax
  ULONG v21; // esi
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int *v26; // [rsp+B0h] [rbp+50h]
  __int64 *v27; // [rsp+B8h] [rbp+58h]

  v27 = a4;
  v26 = a3;
  v4 = *a2;
  v6 = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v25 = 0LL;
  v24[1] = 0LL;
  v8 = 0;
  v9 = *(unsigned __int8 *)(a1 + 1000);
  v24[0] = 1LL;
  v10 = *((unsigned __int8 *)&unk_1C021C7D2 + 18 * (v4 & 1)) + v9 + 20;
  Pool3 = ExAllocatePool3(64LL, v10 + (((v10 + 31) >> 3) & 0x1FFFFFFC) + 196, 1735289926LL, v24, 1);
  v12 = Pool3;
  if ( Pool3 )
  {
    FlpInitializeWolPattern(Pool3, v10, &BitMapHeader, &v25);
    *(_WORD *)(v12 + 16) = a2[34];
    memmove((void *)(v12 + 18), a2 + 35, (unsigned __int16)a2[34]);
    if ( *(_DWORD *)(a1 + 232) )
    {
      v18 = v25;
    }
    else
    {
      v14 = a1 + 1316;
      v15 = 2048;
      if ( v4 != 2 )
        v15 = -31011;
      v16 = *(unsigned __int8 *)(a1 + 1000);
      v17 = v25;
      v8 = FlpAddEthernetHeaderPatternAndMask(0, v16, v15, v13, v14, &BitMapHeader, v25);
      v18 = v8 + v17;
    }
    if ( v4 == 2 )
    {
      *(_BYTE *)v18 = 69;
      RtlSetBits(&BitMapHeader, v8, 1u);
      *(_BYTE *)(v18 + 9) = 6;
      RtlSetBits(&BitMapHeader, v8 + 9, 1u);
      if ( !*((_BYTE *)a2 + 204) )
      {
        *(_DWORD *)(v18 + 12) = *((_DWORD *)a2 + 5);
        RtlSetBits(&BitMapHeader, v8 + 12, 4u);
      }
      *(_DWORD *)(v18 + 16) = *((_DWORD *)a2 + 1);
      RtlSetBits(&BitMapHeader, v8 + 16, 4u);
      v19 = (_WORD *)(v18 + 20);
      v20 = 20;
    }
    else
    {
      *(_DWORD *)v18 = 96;
      RtlSetBits(&BitMapHeader, v8, 1u);
      *(_BYTE *)(v18 + 6) = 6;
      RtlSetBits(&BitMapHeader, v8 + 6, 1u);
      if ( !*((_BYTE *)a2 + 204) )
      {
        *(_OWORD *)(v18 + 8) = *(_OWORD *)(a2 + 10);
        RtlSetBits(&BitMapHeader, v8 + 8, 0x10u);
      }
      *(_OWORD *)(v18 + 24) = *(_OWORD *)(a2 + 2);
      RtlSetBits(&BitMapHeader, v8 + 24, 0x10u);
      v19 = (_WORD *)(v18 + 40);
      v20 = 40;
    }
    v21 = v20 + v8;
    if ( !*((_BYTE *)a2 + 204) )
    {
      *v19 = a2[19];
      RtlSetBits(&BitMapHeader, v21, 2u);
      v19[1] = a2[18];
      RtlSetBits(&BitMapHeader, v21 + 2, 2u);
    }
    *v26 = v10;
    *v27 = v12;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
