/*
 * XREFs of NtfsCleanVolumeMetadata @ 0x1C022D788
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053550 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0059D64 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C005F038 (NtfsInitializeIrpContextExtension.c)
 *     NtfsCleanLogFileMetadata @ 0x1C024D618 (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1C024DDFC (NtfsCleanMftMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C029F4B8 (NtfsCleanUsnJournalMetadata.c)
 */

__int64 __fastcall NtfsCleanVolumeMetadata(_DWORD *Context1, __int64 a2, __int64 a3, __int64 a4)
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
  _QWORD v27[6]; // [rsp+80h] [rbp+27h] BYREF
  int v28; // [rsp+D0h] [rbp+77h]
  __int64 v29; // [rsp+D8h] [rbp+7Fh] BYREF

  v29 = 0LL;
  v27[0] = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v28 = -1;
  if ( (dword_1C00A81B8 & 0x4000) == 0 && (dword_1C00A81B8 & 0x8000000) == 0 )
  {
    v6 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000010, 0x12A9C7u);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741808, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1223112;
LABEL_88:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return v6;
    }
    return v6;
  }
  v8 = *(_QWORD *)(a2 + 184);
  Context1[3] |= 1u;
  NtfsDecodeFileObject((__int64)Context1, *(_QWORD *)(v8 + 48), (__int64)&v29, v27, (__int64)&v26, (__int64)&v25, 1);
  if ( !v25 || !_bittest16((const signed __int16 *)(v25 + 104), 9u) )
  {
    if ( (Context1[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      if ( v25 )
        v17 = *(unsigned __int16 *)(v25 + 104);
      else
        v17 = 0;
      if ( v25 )
        v18 = (unsigned __int16 *)(v25 + 16);
      else
        v18 = 0LL;
      v19 = *(_QWORD *)(v29 + 248);
      v20 = *(_WORD *)(v19 + 6);
      if ( v20 > 0x40u || (v20 & 1) != 0 )
        v20 = 0;
      v24 = *v18 >> 1;
      LODWORD(v23) = v20 >> 1;
      LODWORD(v22) = *(unsigned __int16 *)(v29 + 7952) >> 1;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        v24,
        &fsctrl_c43490,
        KeGetCurrentThread(),
        v29,
        v22,
        *(_QWORD *)(v29 + 7960),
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
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000022, 0x12A9F1u);
    LOBYTE(v9) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741790, v9, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1223154;
      goto LABEL_88;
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
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000023, 0x12AA04u);
      LOBYTE(v9) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741789, v9, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1223173;
        goto LABEL_88;
      }
      return v6;
    }
    v11 = NtfsCleanLogFileMetadata(Context1, 0);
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
        NtfsStatusTraceAndDebugInternal((__int64)Context1, v11, 0x12AA10u);
      }
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, v6, v14, 0);
      if ( NtfsStatusDebugFlags
        && v6 < 0xFFFFFFED
        && v6 != -1073741802
        && v6 + 2147483643 > 1
        && v6 != -1073741807
        && v6 != -1073741608 )
      {
        v7 = 1223185;
        goto LABEL_88;
      }
      return v6;
    }
    if ( !*((_QWORD *)Context1 + 59) )
    {
      if ( v10 )
      {
        v28 = **(_DWORD **)(a2 + 24);
        if ( (v28 & 0xFFFFFFE0) != 0 )
        {
          v6 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 0x12AA1Cu);
          LOBYTE(v14) = a2 != 0;
          NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741811, v14, 0);
          if ( NtfsStatusDebugFlags )
          {
            v7 = 1223197;
            goto LABEL_88;
          }
          return v6;
        }
      }
      NtfsInitializeIrpContextExtension((__int64)Context1);
    }
    v15 = *((_QWORD *)Context1 + 59);
    if ( *(_BYTE *)(v15 + 112) )
    {
      v28 = *(_DWORD *)(v15 + 108);
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) = v28;
      *(_BYTE *)(*((_QWORD *)Context1 + 59) + 112LL) = 1;
      *(_QWORD *)(*((_QWORD *)Context1 + 59) + 72LL) = MEMORY[0xFFFFF78000000320];
    }
    if ( (v28 & 1) != 0 )
    {
      v6 = NtfsCleanQuotaFileMetadata((__int64)Context1, v12, v13);
      if ( (v6 & 0x80000000) != 0 )
        goto LABEL_60;
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~1u;
    }
    if ( (v28 & 2) != 0 )
    {
      v6 = NtfsCleanMftMetadata((int)Context1);
      if ( (v6 & 0x80000000) != 0 )
        goto LABEL_60;
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~2u;
    }
    if ( (v28 & 8) == 0 )
    {
LABEL_54:
      if ( (v28 & 4) != 0 )
        *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~4u;
      v6 = NtfsCleanLogFileMetadata(Context1, (v28 & 0x10) != 0 ? 0xC : 0);
      if ( (v6 & 0x80000000) == 0 )
      {
        *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~0x10u;
        *(_QWORD *)(*((_QWORD *)Context1 + 59) + 72LL) = (unsigned int)dword_1C00A7EB0
                                                       * (MEMORY[0xFFFFF78000000320]
                                                        - *(_QWORD *)(*((_QWORD *)Context1 + 59) + 72LL))
                                                       / 10000000LL;
      }
      goto LABEL_60;
    }
    v6 = NtfsCleanUsnJournalMetadata(Context1);
    if ( (v6 & 0x80000000) == 0 )
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~8u;
      goto LABEL_54;
    }
LABEL_60:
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
      NtfsStatusTraceAndDebugInternal((__int64)Context1, v6, 0x12AAC1u);
    }
    LOBYTE(v16) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, v6, v16, (v6 & 0x80000000) == 0);
    return v6;
  }
  v6 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000A2, 0x12A9F7u);
  LOBYTE(v9) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741662, v9, 0);
  if ( NtfsStatusDebugFlags )
  {
    v7 = 1223160;
    goto LABEL_88;
  }
  return v6;
}
