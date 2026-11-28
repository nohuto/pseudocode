/*
 * XREFs of NtfsCleanVolumeMetadata @ 0x1C02243B0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0057A2C (NtfsCleanQuotaFileMetadata.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C005CE30 (NtfsInitializeIrpContextExtension.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0244240 (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1C02449FC (NtfsCleanMftMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0291BA0 (NtfsCleanUsnJournalMetadata.c)
 */

__int64 __fastcall NtfsCleanVolumeMetadata(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  unsigned int v7; // r8d
  __int64 v8; // rdi
  __int64 v9; // r9
  int v10; // r14d
  signed int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r9
  int v17; // r15d
  unsigned __int16 *v18; // rdi
  __int64 v19; // r11
  unsigned __int16 v20; // dx
  __int64 v22; // [rsp+20h] [rbp-39h]
  __int64 v23; // [rsp+30h] [rbp-29h]
  unsigned int v24; // [rsp+50h] [rbp-9h]
  __int64 v25; // [rsp+70h] [rbp+17h] BYREF
  __int64 v26; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+80h] [rbp+27h] BYREF
  int v28; // [rsp+D0h] [rbp+77h]
  __int64 v29; // [rsp+D8h] [rbp+7Fh] BYREF

  v28 = -1;
  v29 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  if ( (dword_1C00A41D0 & 0x4000) == 0 && (dword_1C00A41D0 & 0x8000000) == 0 )
  {
    v6 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x12AA14u);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1223189;
LABEL_85:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return v6;
    }
    return v6;
  }
  v8 = *(_QWORD *)(a2 + 184);
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v29, &v27, (__int64)&v26, (__int64)&v25, 1);
  if ( !v25 || !_bittest16((const signed __int16 *)(v25 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v25 )
        v17 = *(unsigned __int16 *)(v25 + 104);
      else
        v17 = 0;
      v18 = (unsigned __int16 *)(v25 + 16);
      if ( !v25 )
        v18 = 0LL;
      v19 = *(_QWORD *)(v29 + 248);
      v20 = *(_WORD *)(v19 + 6);
      if ( v20 > 0x40u || (v20 & 1) != 0 )
        v20 = 0;
      v24 = *v18 >> 1;
      LODWORD(v23) = v20 >> 1;
      LODWORD(v22) = *(unsigned __int16 *)(v29 + 7936) >> 1;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        v24,
        &fsctrl_c43567,
        KeGetCurrentThread(),
        v29,
        v22,
        *(_QWORD *)(v29 + 7944),
        v23,
        v19 + 32,
        *(_QWORD *)(v26 + 176),
        *(_QWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
        v24,
        *((_QWORD *)v18 + 1),
        v17);
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12AA3Eu);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v9, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1223231;
      goto LABEL_85;
    }
    return v6;
  }
  if ( (*(_DWORD *)(v29 + 4) & 0x2000000) == 0 )
  {
    v10 = *(_DWORD *)(v8 + 16);
    if ( (unsigned int)(v10 - 1) <= 2 )
    {
      v6 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12AA51u);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v9, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1223250;
        goto LABEL_85;
      }
      return v6;
    }
    v11 = NtfsCleanLogFileMetadata(a1, 0LL);
    v6 = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v11 < 0xFFFFFFED
        && v11 != -1073741802
        && (unsigned int)(v11 + 2147483643) > 1
        && v11 != -1073741807
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v11, 0x12AA5Du);
      }
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v6, v14, 0);
      if ( NtfsStatusDebugFlags
        && v6 < 0xFFFFFFED
        && v6 != -1073741802
        && v6 + 2147483643 > 1
        && v6 != -1073741807
        && v6 != -1073741608 )
      {
        v7 = 1223262;
        goto LABEL_85;
      }
      return v6;
    }
    v15 = *(_QWORD *)(a1 + 464);
    if ( !v15 )
    {
      if ( v10 )
      {
        v28 = **(_DWORD **)(a2 + 24);
        if ( (v28 & 0xFFFFFFE0) != 0 )
        {
          v6 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AA69u);
          LOBYTE(v14) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v14, 0);
          if ( NtfsStatusDebugFlags )
          {
            v7 = 1223274;
            goto LABEL_85;
          }
          return v6;
        }
      }
      NtfsInitializeIrpContextExtension(a1);
      v15 = *(_QWORD *)(a1 + 464);
    }
    if ( *(_BYTE *)(v15 + 112) )
    {
      v28 = *(_DWORD *)(v15 + 108);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 464) + 108LL) = v28;
      *(_BYTE *)(*(_QWORD *)(a1 + 464) + 112LL) = 1;
      *(_QWORD *)(*(_QWORD *)(a1 + 464) + 72LL) = MEMORY[0xFFFFF78000000320];
    }
    if ( (v28 & 1) != 0 )
    {
      v6 = NtfsCleanQuotaFileMetadata(a1, v12, v13);
      if ( (v6 & 0x80000000) != 0 )
        goto LABEL_58;
      *(_DWORD *)(*(_QWORD *)(a1 + 464) + 108LL) &= ~1u;
    }
    if ( (v28 & 2) != 0 )
    {
      v6 = NtfsCleanMftMetadata(a1);
      if ( (v6 & 0x80000000) != 0 )
        goto LABEL_58;
      *(_DWORD *)(*(_QWORD *)(a1 + 464) + 108LL) &= ~2u;
    }
    if ( (v28 & 8) == 0 )
    {
LABEL_54:
      if ( (v28 & 4) != 0 )
        *(_DWORD *)(*(_QWORD *)(a1 + 464) + 108LL) &= ~4u;
      v6 = NtfsCleanLogFileMetadata(a1, (v28 & 0x10) != 0 ? 0xC : 0);
      if ( (v6 & 0x80000000) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 464) + 108LL) &= ~0x10u;
        *(_QWORD *)(*(_QWORD *)(a1 + 464) + 72LL) = (unsigned int)dword_1C00A3ED0
                                                  * (MEMORY[0xFFFFF78000000320]
                                                   - *(_QWORD *)(*(_QWORD *)(a1 + 464) + 72LL))
                                                  / 10000000LL;
      }
      goto LABEL_58;
    }
    v6 = NtfsCleanUsnJournalMetadata(a1);
    if ( (v6 & 0x80000000) == 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 464) + 108LL) &= ~8u;
      goto LABEL_54;
    }
LABEL_58:
    if ( NtfsStatusDebugFlags
      && v6
      && v6 != 294
      && v6 - 298 > 1
      && v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 + 2147483643 > 1
      && v6 != -1073741807
      && v6 != 259
      && v6 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v6, 0x12AB0Eu);
    }
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, v16, (v6 & 0x80000000) == 0);
    return v6;
  }
  v6 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x12AA44u);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v9, 0);
  if ( NtfsStatusDebugFlags )
  {
    v7 = 1223237;
    goto LABEL_85;
  }
  return v6;
}
