/*
 * XREFs of FlpSetWolPattern @ 0x1C01B2EEC
 * Callers:
 *     FlSetInterface @ 0x1C00AF870 (FlSetInterface.c)
 *     FlSetAllWolPatternParameters @ 0x1C00C4610 (FlSetAllWolPatternParameters.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C01B08E4 (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C01B1548 (FlpInitializeWolPattern.c)
 *     FlpQueueWolPatternEntryDelete @ 0x1C01B1E90 (FlpQueueWolPatternEntryDelete.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  _WORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned int v8; // edx
  unsigned __int8 v10; // dl
  __int64 v11; // rax
  char v12; // r14
  ULONG v13; // r12d
  __int64 v14; // rcx
  __int16 v15; // r13
  __int64 Pool3; // rax
  __int64 v17; // r8
  KSPIN_LOCK v18; // r15
  int v19; // r12d
  bool v20; // zf
  _WORD *v21; // r14
  char *v22; // r14
  unsigned __int8 i; // bl
  int v24; // eax
  unsigned int v25; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v27[2]; // [rsp+40h] [rbp-20h] BYREF
  _RTL_BITMAP v28; // [rsp+50h] [rbp-10h] BYREF
  _WORD *v29; // [rsp+90h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&v28.SizeOfBitMap = 0LL;
  v5 = 0LL;
  LODWORD(v28.Buffer) = 0;
  v6 = *(_QWORD *)(a1 + 16);
  v29 = 0LL;
  v7 = *(_QWORD *)(v6 + 48);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) && *(_DWORD *)(v7 + 1012) != 14
    || (*(_DWORD *)(v7 + 1020) & 0x400) == 0
    || *(_DWORD *)(v7 + 224) )
  {
    return 3221225473LL;
  }
  v8 = *(_DWORD *)(v3 + 156);
  if ( v8 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((KSPIN_LOCK *)v7, v8);
    return 0LL;
  }
  v10 = *(_BYTE *)(v3 + 152);
  if ( v10 > 0x80u )
    return 3221225485LL;
  v11 = *(_QWORD *)(v7 + 32);
  v12 = *(_BYTE *)(v7 + 992);
  v27[0] = 1LL;
  v13 = (unsigned __int8)(v12 + v10);
  v14 = *(_WORD *)(v11 + 92) & 1LL;
  v27[1] = 0LL;
  v15 = *((_WORD *)&AddressFamilyInformation + 9 * v14);
  Pool3 = ExAllocatePool3(64LL, (((v13 + 31) >> 3) & 0x1FFFFFFC) + v13 + 216, 1735289926LL, v27, 1);
  v18 = Pool3;
  if ( Pool3 )
  {
    FlpInitializeWolPattern((ULONG *)(Pool3 + 20), v13, &BitMapHeader, &v29);
    *(_DWORD *)(v18 + 24) = 1;
    *(_BYTE *)(v18 + 16) = 0;
    v19 = 0;
    *(_DWORD *)(v18 + 168) = *(_DWORD *)(v3 + 156);
    if ( *(_DWORD *)(v7 + 224) )
    {
      v22 = (char *)v29;
    }
    else
    {
      v20 = v12 == 14;
      v21 = v29;
      if ( v20 )
      {
        v29[6] = v15;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v5 = v29 + 7;
      }
      v22 = (char *)(v21 + 7);
      v19 = 14;
      if ( v5 )
      {
        v5[2] = 0;
        v5[3] = __ROR2__(v15, 8);
        *(_DWORD *)v5 = 240298;
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v22 += 8;
        v19 = 22;
      }
    }
    memmove(v22, (const void *)(v3 + 24), *(unsigned __int8 *)(v3 + 152));
    RtlInitializeBitMap(&v28, (PULONG)(v3 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v3 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v28.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v19 + i);
    }
    v24 = FlpAddWolPatternEntryToInterface((KSPIN_LOCK *)v7, v18);
    v25 = v24;
    if ( v24 == 259 )
    {
      return 0;
    }
    else if ( v24 < 0 )
    {
      ExFreePoolWithTag((PVOID)v18, 0);
    }
    return v25;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v17,
        L"WOL pattern (FLNG)");
    return 3221225626LL;
  }
}
