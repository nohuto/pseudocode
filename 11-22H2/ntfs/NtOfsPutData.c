/*
 * XREFs of NtOfsPutData @ 0x1C0115808
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0014F20 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C006CFE0 (EfsResetStreamTransition.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8C64 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0144278 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A520 (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsSetStreamTransition @ 0x1C02A5950 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C02A8AA8 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02A8C30 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02A940C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C02ABCC4 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartChangeValue @ 0x1C0141548 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4, __int64 a5)
{
  ULONG v5; // r15d
  void *v8; // r13
  char v9; // r12
  __int64 v10; // rcx
  signed __int64 v11; // rbx
  __int64 v12; // rax
  signed __int64 v13; // r14
  ULONG v14; // r12d
  ULONG v15; // r9d
  void *v16; // r8
  signed __int64 v17; // r8
  _DWORD *v18; // rbx
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r13
  unsigned int v23; // r12d
  unsigned int v24; // r9d
  __int64 v25; // rdx
  char v26; // cl
  __int64 v27; // rdx
  __int64 v28; // r14
  __int64 v29; // rbx
  __int64 v30; // r9
  __int64 v31; // rcx
  signed __int64 v32; // rcx
  int v33; // r8d
  signed __int64 v34; // r9
  int v35; // [rsp+28h] [rbp-120h]
  int v36; // [rsp+60h] [rbp-E8h]
  unsigned __int8 v37; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  char v39; // [rsp+80h] [rbp-C8h]
  void *v40; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+90h] [rbp-B8h]
  signed __int64 v42; // [rsp+98h] [rbp-B0h]
  _QWORD v43[21]; // [rsp+A0h] [rbp-A8h] BYREF
  char v44; // [rsp+158h] [rbp+10h]
  unsigned int v45; // [rsp+158h] [rbp+10h]
  __int64 v46; // [rsp+160h] [rbp+18h] BYREF
  ULONG v47; // [rsp+168h] [rbp+20h]

  v46 = a3;
  v5 = a4;
  v8 = 0LL;
  v37 = 0;
  v9 = 1;
  v44 = 1;
  v10 = (unsigned int)a4;
  v41 = (unsigned int)a4;
  if ( a3 < 0 )
  {
    v37 = 1;
    v46 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1);
    a3 = v46;
    v10 = v41;
  }
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 )
  {
    v18 = *(_DWORD **)(a2 + 184);
    v40 = v18;
    memset(v43, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v43)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2885359, v19, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06EFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2C06EFu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 2885359LL);
    }
    v20 = *(_QWORD *)(a2 + 176);
    if ( v43[6] )
      v21 = *(unsigned int *)(v43[4] + 16LL);
    else
      v21 = *(unsigned int *)(v20 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v20 + 96) + 48LL),
      v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v20 + 96) + 360LL),
      &v43[2]);
    v22 = v43[1];
    v23 = LODWORD(v43[0]) - LODWORD(v43[1]);
    v24 = v46 + *(unsigned __int16 *)(v43[0] + 20LL);
    v45 = v24;
    v25 = *(_QWORD *)(a2 + 176);
    v26 = *(_BYTE *)(*(_QWORD *)(v25 + 96) + 492LL);
    if ( v43[6] )
      v27 = *(unsigned int *)(v43[4] + 16LL);
    else
      v27 = *(unsigned int *)(v25 + 8);
    v28 = v43[0] + v24;
    v36 = v18[90];
    v29 = a5;
    *(_QWORD *)(v22 + 8) = NtfsWriteLog(
                             a1,
                             *((_QWORD *)v40 + 6),
                             v43[2],
                             7,
                             a5,
                             v5,
                             7,
                             v28,
                             v5,
                             v27 << v26,
                             LOWORD(v43[0]) - LOWORD(v43[1]),
                             v24,
                             v36);
    LOBYTE(v35) = 0;
    NtfsRestartChangeValue(v22, v23, v45, v29, v5, v35);
    v31 = *(_QWORD *)(a2 + 272);
    if ( v31 )
    {
      LOBYTE(v30) = 1;
      CcCopyWriteEx(v31, &v46, v5, v30, v28, 0LL);
    }
    v32 = v46 + v41;
    v46 = v32;
    if ( v32 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_78;
    if ( _bittest((const signed __int32 *)(a2 + 192), 9u) )
      v32 = v46;
    v33 = *(_DWORD *)(a2 + 192);
    if ( (v33 & 0x20000) != 0 )
    {
      v34 = *(_QWORD *)(a2 + 448);
      if ( v34 < v32 )
      {
        if ( (v33 & 0x200) == 0 )
          goto LABEL_76;
        goto LABEL_75;
      }
      if ( *(_QWORD *)(a2 + 40) > v32 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v32 != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v32 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v34 )
          {
            if ( (v33 & 0x200) != 0 )
              v32 = v46;
            *(_QWORD *)(a2 + 448) = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_77;
        }
        if ( (v33 & 0x200) == 0 || v34 == v32 )
          goto LABEL_76;
LABEL_75:
        v32 = v46;
LABEL_76:
        *(_QWORD *)(a2 + 448) = v32;
      }
    }
LABEL_77:
    *(_QWORD *)(a2 + 40) = v32;
LABEL_78:
    NtfsCleanupAttributeContext(v32, v43);
    return;
  }
  v40 = 0LL;
  v11 = v10 + a3;
  Bcb = 0LL;
  if ( !*(_QWORD *)(a2 + 272) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Scb->FileObject != NULL");
    a3 = v46;
  }
  v12 = *(_QWORD *)(a2 + 32);
  if ( a3 > v12 )
  {
    NtOfsPutData(a1, a2, v12, a3 - v12, 0LL);
    a3 = v46;
  }
  while ( v5 )
  {
    if ( v9 )
    {
      v13 = (v5 + a3 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v13 )
        v13 = a3;
      v42 = v13;
      v14 = v5 + a3 - v13;
    }
    else
    {
      v13 = a3 + v41 - v5;
      v42 = v13;
      v14 = 4096 - (((_WORD)a3 + (_WORD)v41 - (_WORD)v5) & 0xFFF);
      if ( v14 >= v5 )
        v14 = v5;
    }
    if ( a5 )
    {
      v8 = (void *)(a5 + v13 - a3);
      v43[12] = v8;
    }
    NtfsPinStream(a1, a2, (LARGE_INTEGER)v13, v14, &Bcb, &v40);
    if ( v44 && v40 < v8 && a5 )
    {
      v9 = 0;
      v44 = 0;
      v39 = 0;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      a3 = v46;
    }
    else
    {
      v15 = v14;
      if ( v37 )
        v15 = 0;
      v16 = v40;
      if ( v37 )
        v16 = 0LL;
      NtfsWriteLog(
        a1,
        a2,
        (_DWORD)Bcb,
        8,
        (__int64)v8,
        v14,
        8 * (v37 ^ 1),
        (__int64)v16,
        v15,
        v13 & 0xFFFFFFFFFFFFF000uLL,
        v13 & 0xFFF,
        0,
        v14 + (v13 & 0xFFF));
      if ( a5 )
        memmove(v40, v8, v14);
      else
        memset(v40, 0, v14);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v5 -= v14;
      v47 = v5;
      a3 = v46;
      v9 = v44;
    }
  }
  if ( v11 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_44;
  *(_DWORD *)(a2 + 192) = *(_DWORD *)(a2 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v17 = *(_QWORD *)(a2 + 448);
    if ( v17 >= v11 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v11 )
        goto LABEL_23;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v11 != 0x7FFFFFFFFFFFFFFFLL )
      {
        a4 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( a4 < v17 )
          *(_QWORD *)(a2 + 448) = a4;
        goto LABEL_23;
      }
    }
    *(_QWORD *)(a2 + 448) = v11;
  }
LABEL_23:
  *(_QWORD *)(a2 + 40) = v11;
  LOBYTE(a4) = 1;
  NtfsWriteFileSizes(a1, a2, 0, a4, 1, 1);
  if ( *(_QWORD *)(a2 + 576) != a2 + 576 )
    *(_DWORD *)(a1 + 12) |= 0x20000000u;
LABEL_44:
  if ( Bcb )
    CcUnpinData(Bcb);
}
