/*
 * XREFs of FlpCreateTcpSynWolPattern @ 0x1C01BC1D8
 * Callers:
 *     FlpAddWolForTcpSyn @ 0x1C01BBEC8 (FlpAddWolForTcpSyn.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     RtlStringCbLengthW @ 0x1C0173DAC (RtlStringCbLengthW.c)
 *     FlpInitializeWolPattern @ 0x1C01BCD40 (FlpInitializeWolPattern.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C01C2084 (FlpAddEthernetHeaderPatternAndMask.c)
 */

__int64 __fastcall FlpCreateTcpSynWolPattern(__int64 a1, unsigned __int16 a2, unsigned int *a3, _QWORD *a4)
{
  int v4; // r14d
  int v7; // r15d
  unsigned int v8; // r15d
  _WORD *Pool3; // rsi
  NTSTATUS v10; // ebx
  const wchar_t *v11; // rdi
  size_t v12; // r8
  int v13; // r9d
  __int64 v14; // rbx
  unsigned __int16 v15; // cx
  ULONG v16; // edi
  _BYTE *v17; // rbx
  int v18; // eax
  __int64 v19; // rcx
  unsigned int *v20; // rax
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v24[3]; // [rsp+58h] [rbp-18h] BYREF
  size_t pcbLength; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int *v26; // [rsp+C0h] [rbp+50h]

  v26 = a3;
  v4 = a2;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v22 = 0LL;
  pcbLength = 0LL;
  v24[1] = 0LL;
  v7 = *(unsigned __int8 *)(a1 + 1000);
  v24[0] = 1LL;
  v8 = *((unsigned __int8 *)&unk_1C021D7D2 + 18 * (a2 & 1)) + v7 + 20;
  Pool3 = (_WORD *)ExAllocatePool3(64LL, (((v8 + 31) >> 3) & 0x1FFFFFFC) + v8 + 196, 1735289926LL, v24, 1);
  if ( Pool3 )
  {
    v11 = L"TCP V4 Packet";
    if ( v4 != 2 )
      v11 = L"TCP V6 Packet";
    v10 = RtlStringCbLengthW(v11, 0x82uLL, &pcbLength);
    if ( v10 < 0 )
    {
      ExFreePoolWithTag(Pool3, 0);
    }
    else
    {
      FlpInitializeWolPattern(Pool3, v8, &BitMapHeader, &v22);
      v12 = pcbLength;
      Pool3[8] = pcbLength;
      memmove(Pool3 + 9, v11, v12);
      v14 = v22;
      v15 = 2048;
      if ( v4 != 2 )
        v15 = -31011;
      v16 = FlpAddEthernetHeaderPatternAndMask(
              *(_DWORD *)(a1 + 232),
              *(unsigned __int8 *)(a1 + 1000),
              v15,
              v13,
              a1 + 1316,
              &BitMapHeader,
              v22);
      v17 = (_BYTE *)(v16 + v14);
      if ( v4 == 2 )
      {
        *v17 = 69;
        RtlSetBits(&BitMapHeader, v16, 1u);
        v17[9] = 6;
        RtlSetBits(&BitMapHeader, v16 + 9, 1u);
        v18 = 33;
        v19 = 33LL;
      }
      else
      {
        *(_DWORD *)v17 = 96;
        RtlSetBits(&BitMapHeader, v16, 1u);
        v17[6] = 6;
        RtlSetBits(&BitMapHeader, v16 + 6, 1u);
        v19 = 53LL;
        v18 = 53;
      }
      v17[v19] = 2;
      RtlSetBits(&BitMapHeader, v18 + v16, 1u);
      v20 = v26;
      v10 = 0;
      *a4 = Pool3;
      *v20 = v8;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}
