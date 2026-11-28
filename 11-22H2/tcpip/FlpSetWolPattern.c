/*
 * XREFs of FlpSetWolPattern @ 0x1C01BD930
 * Callers:
 *     FlSetInterface @ 0x1C009F200 (FlSetInterface.c)
 *     FlSetAllWolPatternParameters @ 0x1C00A2D40 (FlSetAllWolPatternParameters.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C01BB22C (FlpAddWolPatternEntryToInterface.c)
 *     FlpInitializeWolPattern @ 0x1C01BBE90 (FlpInitializeWolPattern.c)
 *     FlpQueueWolPatternEntryDelete @ 0x1C01BC7C0 (FlpQueueWolPatternEntryDelete.c)
 */

__int64 __fastcall FlpSetWolPattern(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  _WORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // edx
  unsigned __int8 v11; // dl
  __int64 v12; // rax
  char v13; // r14
  ULONG v14; // r12d
  __int64 v15; // rcx
  __int16 v16; // r13
  __int64 Pool3; // rax
  __int64 v18; // r8
  KSPIN_LOCK v19; // r15
  int v20; // r12d
  bool v21; // zf
  _WORD *v22; // r14
  char *v23; // r14
  unsigned __int8 i; // bl
  int v25; // eax
  unsigned int v26; // ebx
  _RTL_BITMAP BitMapHeader; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v28[2]; // [rsp+40h] [rbp-20h] BYREF
  _RTL_BITMAP v29; // [rsp+50h] [rbp-10h] BYREF
  _WORD *v30; // [rsp+90h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&v29.SizeOfBitMap = 0LL;
  v6 = 0LL;
  LODWORD(v29.Buffer) = 0;
  v7 = *(_QWORD *)(a1 + 16);
  v30 = 0LL;
  v8 = *(_QWORD *)(v7 + 48);
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) && *(_DWORD *)(v8 + 1020) != 14
    || (*(_DWORD *)(v8 + 1028) & 0x400) == 0
    || *(_DWORD *)(v8 + 232) )
  {
    return 3221225473LL;
  }
  v9 = *(_DWORD *)(v4 + 156);
  if ( v9 <= 0xFFFF )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 28) == 2 )
  {
    FlpQueueWolPatternEntryDelete((KSPIN_LOCK *)v8, v9);
    return 0LL;
  }
  v11 = *(_BYTE *)(v4 + 152);
  if ( v11 > 0x80u )
    return 3221225485LL;
  v12 = *(_QWORD *)(v8 + 32);
  v13 = *(_BYTE *)(v8 + 1000);
  v28[0] = 1LL;
  v14 = (unsigned __int8)(v13 + v11);
  v15 = *(_WORD *)(v12 + 92) & 1LL;
  v28[1] = 0LL;
  v16 = *((_WORD *)&AddressFamilyInformation + 9 * v15);
  Pool3 = ExAllocatePool3(64LL, (((v14 + 31) >> 3) & 0x1FFFFFFC) + v14 + 216, 1735289926LL, v28, 1);
  v19 = Pool3;
  if ( Pool3 )
  {
    FlpInitializeWolPattern((ULONG *)(Pool3 + 20), v14, &BitMapHeader, &v30);
    *(_DWORD *)(v19 + 24) = 1;
    *(_BYTE *)(v19 + 16) = 0;
    v20 = 0;
    *(_DWORD *)(v19 + 168) = *(_DWORD *)(v4 + 156);
    if ( *(_DWORD *)(v8 + 232) )
    {
      v23 = (char *)v30;
    }
    else
    {
      v21 = v13 == 14;
      v22 = v30;
      if ( v21 )
      {
        v30[6] = v16;
        RtlSetBits(&BitMapHeader, 0xCu, 2u);
      }
      else
      {
        v6 = v30 + 7;
      }
      v23 = (char *)(v22 + 7);
      v20 = 14;
      if ( v6 )
      {
        v6[2] = 0;
        v6[3] = __ROR2__(v16, 8);
        *(_DWORD *)v6 = 240298;
        RtlSetBits(&BitMapHeader, 0xEu, 8u);
        v23 += 8;
        v20 = 22;
      }
    }
    memmove(v23, (const void *)(v4 + 24), *(unsigned __int8 *)(v4 + 152));
    RtlInitializeBitMap(&v29, (PULONG)(v4 + 8), 0x80u);
    for ( i = 0; i < *(_BYTE *)(v4 + 152); ++i )
    {
      if ( _bittest64((const signed __int64 *)v29.Buffer, i) == 1 )
        RtlSetBit(&BitMapHeader, v20 + i);
    }
    v25 = FlpAddWolPatternEntryToInterface((KSPIN_LOCK *)v8, v19);
    v26 = v25;
    if ( v25 == 259 )
    {
      return 0;
    }
    else if ( v25 < 0 )
    {
      ExFreePoolWithTag((PVOID)v19, 0);
    }
    return v26;
  }
  else
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v18,
        L"WOL pattern (FLNG)");
    return 3221225626LL;
  }
}
