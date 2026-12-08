/*
 * XREFs of NtfsCleanVolumeMetadata
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     NtfsCleanLogFileMetadata
 *     NtfsCleanMftMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCleanUsnJournalMetadata
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextExtension
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCleanVolumeMetadata(_LIST_ENTRY *Context1, _IRP *a2)
{
  unsigned int v4; // edi
  unsigned int v5; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  ULONG Options; // r14d
  signed int v8; // eax
  __int64 v9; // rdx
  _LIST_ENTRY *Blink; // rax
  int v11; // r15d
  unsigned __int16 *v12; // rdi
  __int64 v13; // r11
  unsigned __int16 v14; // dx
  __int64 v16; // [rsp+20h] [rbp-39h]
  __int64 v17; // [rsp+30h] [rbp-29h]
  unsigned int v18; // [rsp+50h] [rbp-9h]
  __int64 v19; // [rsp+70h] [rbp+17h] BYREF
  __int64 v20; // [rsp+78h] [rbp+1Fh] BYREF
  _QWORD v21[6]; // [rsp+80h] [rbp+27h] BYREF
  int Blink_high; // [rsp+D0h] [rbp+77h]
  __int64 v23; // [rsp+D8h] [rbp+7Fh] BYREF

  v23 = 0LL;
  v21[0] = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  Blink_high = -1;
  if ( (dword_1C00A81B8 & 0x4000) == 0 && (dword_1C00A81B8 & 0x8000000) == 0 )
  {
    v4 = -1073741808;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context1, 0xC0000010, 0x12A9C7u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741808, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1223112;
LABEL_88:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
      return v4;
    }
    return v4;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  HIDWORD(Context1->Blink) |= 1u;
  NtfsDecodeFileObject(
    (__int64)Context1,
    CurrentStackLocation->FileObject,
    (__int64)&v23,
    v21,
    (__int64)&v20,
    (__int64)&v19,
    1);
  if ( !v19 || !_bittest16((const signed __int16 *)(v19 + 104), 9u) )
  {
    if ( ((__int64)Context1[1].Flink & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v19 )
      {
        v11 = *(unsigned __int16 *)(v19 + 104);
      }
      else
      {
        v11 = 0;
      }
      if ( v19 )
      {
        v12 = (unsigned __int16 *)(v19 + 16);
      }
      else
      {
        v12 = 0LL;
      }
      v13 = *(_QWORD *)(v23 + 248);
      v14 = *(_WORD *)(v13 + 6);
      if ( v14 > 0x40u || (v14 & 1) != 0 )
      {
        v14 = 0;
      }
      v18 = *v12 >> 1;
      LODWORD(v17) = v14 >> 1;
      LODWORD(v16) = *(unsigned __int16 *)(v23 + 7952) >> 1;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        v18,
        &fsctrl_c43490,
        KeGetCurrentThread(),
        v23,
        v16,
        *(_QWORD *)(v23 + 7960),
        v17,
        v13 + 32,
        *(_QWORD *)(v20 + 176),
        *(_QWORD *)(*(_QWORD *)(v20 + 176) + 8LL),
        v18,
        *((_QWORD *)v12 + 1),
        v11);
    }
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context1, 0xC0000022, 0x12A9F1u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1223154;
      goto LABEL_88;
    }
    return v4;
  }
  if ( (*(_DWORD *)(v23 + 4) & 0x2000000) == 0 )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( Options - 1 <= 2 )
    {
      v4 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context1, 0xC0000023, 0x12AA04u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v5 = 1223173;
        goto LABEL_88;
      }
      return v4;
    }
    v8 = NtfsCleanLogFileMetadata(Context1, 0);
    v4 = v8;
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741802
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != -1073741807
        && v8 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(Context1, v8, 0x12AA10u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v4, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags
        && v4 < 0xFFFFFFED
        && v4 != -1073741802
        && v4 + 2147483643 > 1
        && v4 != -1073741807
        && v4 != -1073741608 )
      {
        v5 = 1223185;
        goto LABEL_88;
      }
      return v4;
    }
    if ( !Context1[29].Blink )
    {
      if ( Options )
      {
        Blink_high = *(_DWORD *)a2->AssociatedIrp.MasterIrp;
        if ( (Blink_high & 0xFFFFFFE0) != 0 )
        {
          v4 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context1, 0xC000000D, 0x12AA1Cu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v5 = 1223197;
            goto LABEL_88;
          }
          return v4;
        }
      }
      NtfsInitializeIrpContextExtension((__int64)Context1);
    }
    Blink = Context1[29].Blink;
    if ( LOBYTE(Blink[7].Flink) )
    {
      Blink_high = HIDWORD(Blink[6].Blink);
    }
    else
    {
      HIDWORD(Context1[29].Blink[6].Blink) = Blink_high;
      LOBYTE(Context1[29].Blink[7].Flink) = 1;
      Context1[29].Blink[4].Blink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
    }
    if ( (Blink_high & 1) != 0 )
    {
      v4 = NtfsCleanQuotaFileMetadata(Context1);
      if ( (v4 & 0x80000000) != 0 )
      {
        goto LABEL_60;
      }
      HIDWORD(Context1[29].Blink[6].Blink) &= ~1u;
    }
    if ( (Blink_high & 2) != 0 )
    {
      v4 = NtfsCleanMftMetadata((__int64)Context1);
      if ( (v4 & 0x80000000) != 0 )
      {
        goto LABEL_60;
      }
      HIDWORD(Context1[29].Blink[6].Blink) &= ~2u;
    }
    if ( (Blink_high & 8) == 0 )
    {
LABEL_54:
      if ( (Blink_high & 4) != 0 )
      {
        HIDWORD(Context1[29].Blink[6].Blink) &= ~4u;
      }
      v4 = NtfsCleanLogFileMetadata(Context1, (Blink_high & 0x10) != 0 ? 0xC : 0);
      if ( (v4 & 0x80000000) == 0 )
      {
        HIDWORD(Context1[29].Blink[6].Blink) &= ~0x10u;
        Context1[29].Blink[4].Blink = (_LIST_ENTRY *)((signed __int64)((unsigned int)dword_1C00A7EB0
                                                                     * (SharedUserData.TickCountQuad
                                                                      - (unsigned __int64)Context1[29].Blink[4].Blink))
                                                    / 10000000);
      }
      goto LABEL_60;
    }
    v4 = NtfsCleanUsnJournalMetadata(Context1, v9);
    if ( (v4 & 0x80000000) == 0 )
    {
      HIDWORD(Context1[29].Blink[6].Blink) &= ~8u;
      goto LABEL_54;
    }
LABEL_60:
    if ( NtfsStatusDebugFlags
      && v4
      && v4 != 294
      && v4 - 298 > 1
      && v4 < 0xFFFFFFED
      && v4 != -1073741802
      && v4 + 2147483643 > 1
      && v4 != -1073741807
      && v4 != 259
      && v4 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(Context1, v4, 0x12AAC1u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v4, a2 != 0LL, (v4 & 0x80000000) == 0);
    return v4;
  }
  v4 = -1073741662;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(Context1, 0xC00000A2, 0x12A9F7u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, -1073741662, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v5 = 1223160;
    goto LABEL_88;
  }
  return v4;
}
