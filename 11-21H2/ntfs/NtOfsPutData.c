/*
 * XREFs of NtOfsPutData @ 0x1C013F120
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C003291C (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0069DD0 (EfsResetStreamTransition.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C01012B8 (NtfsWriteFcbUsnRecordToJournal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0131820 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0252B9C (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsSetStreamTransition @ 0x1C0298170 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C029B148 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C029B2D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C029BB8C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C029E4D8 (SetEfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C010DF4C (NtfsRestartChangeValue.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  __int64 v5; // r15
  __int64 *v8; // r13
  char v9; // r14
  __int64 v10; // r12
  signed __int64 v11; // rbx
  __int64 v12; // rax
  signed __int64 v13; // r14
  unsigned int v14; // r12d
  int v15; // r9d
  __int64 *v16; // r8
  int v17; // ecx
  signed __int64 v18; // r8
  signed __int64 v19; // r9
  _DWORD *v20; // rbx
  int v21; // r9d
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r14
  unsigned int v25; // r13d
  __int64 v26; // r8
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // rdx
  __int64 v30; // r12
  __int64 *v31; // rbx
  LARGE_INTEGER v32; // rax
  PVOID v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rcx
  signed __int64 v36; // rcx
  int v37; // r8d
  signed __int64 v38; // r9
  signed __int64 v39; // r10
  size_t v40; // [rsp+40h] [rbp-108h]
  int v41; // [rsp+60h] [rbp-E8h]
  unsigned __int8 v42; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  char v44; // [rsp+80h] [rbp-C8h]
  void *v45; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+90h] [rbp-B8h]
  signed __int64 v47; // [rsp+98h] [rbp-B0h]
  _QWORD v48[21]; // [rsp+A0h] [rbp-A8h] BYREF
  char v49; // [rsp+158h] [rbp+10h]
  unsigned int v50; // [rsp+158h] [rbp+10h]
  __int64 v51; // [rsp+160h] [rbp+18h] BYREF
  int v52; // [rsp+168h] [rbp+20h]

  v51 = a3;
  v5 = a4;
  v8 = 0LL;
  v42 = 0;
  v9 = 1;
  v49 = 1;
  v10 = a4;
  v46 = a4;
  if ( a3 < 0 )
  {
    v42 = 1;
    v51 = *(_QWORD *)(a2 + 32);
    NtOfsSetLength(a1, a2, v51 + a4);
    a3 = v51;
  }
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 )
  {
    v20 = *(_DWORD **)(a2 + 184);
    v45 = v20;
    memset(v48, 0, 0x58uLL);
    LODWORD(v40) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 176),
            (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_DWORD *)(a2 + 248),
            (PCUNICODE_STRING)(a2 + 256),
            0LL,
            0,
            0LL,
            v40,
            (__int64)v48)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2885359, v21, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06EFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2C06EFu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 2885359LL);
    }
    v22 = *(_QWORD *)(a2 + 176);
    if ( v48[6] )
      v23 = *(unsigned int *)(v48[4] + 16LL);
    else
      v23 = *(unsigned int *)(v22 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v22 + 96) + 48LL),
      (LARGE_INTEGER)(v23 << *(_BYTE *)(*(_QWORD *)(v22 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v22 + 96) + 360LL),
      (PVOID *)&v48[2]);
    Bcb = (PVOID)v48[1];
    v24 = v48[0];
    v25 = LODWORD(v48[0]) - LODWORD(v48[1]);
    v26 = (unsigned int)v51 + *(unsigned __int16 *)(v48[0] + 20LL);
    v50 = v51 + *(unsigned __int16 *)(v48[0] + 20LL);
    v27 = *(_QWORD *)(a2 + 176);
    v28 = *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL);
    if ( v48[6] )
      v29 = *(unsigned int *)(v48[4] + 16LL);
    else
      v29 = *(unsigned int *)(v27 + 8);
    v30 = (unsigned int)v26;
    v41 = v20[90];
    v31 = a5;
    v32 = NtfsWriteLog(
            a1,
            *((_QWORD *)v45 + 6),
            (void *)v48[2],
            7,
            a5,
            v5,
            7,
            (__int64 *)(v48[0] + v26),
            v5,
            v29 << v28,
            LOWORD(v48[0]) - LOWORD(v48[1]),
            v26,
            v41);
    v33 = Bcb;
    *((LARGE_INTEGER *)Bcb + 1) = v32;
    NtfsRestartChangeValue((__int64)v33, v25, v50, v31, v5, 0);
    v35 = *(_QWORD *)(a2 + 272);
    if ( v35 )
    {
      LOBYTE(v34) = 1;
      CcCopyWriteEx(v35, &v51, (unsigned int)v5, v34, v30 + v24, 0LL);
    }
    v36 = v46 + v51;
    v51 = v36;
    if ( v36 <= *(_QWORD *)(a2 + 40) )
      goto LABEL_81;
    v37 = *(_DWORD *)(a2 + 192);
    if ( (v37 & 0x200) != 0 )
    {
      v37 = *(_DWORD *)(a2 + 192);
      v36 = v51;
    }
    if ( (v37 & 0x20000) != 0 )
    {
      v38 = *(_QWORD *)(a2 + 448);
      if ( v38 < v36 )
      {
        if ( (v37 & 0x200) == 0 )
          goto LABEL_79;
        goto LABEL_78;
      }
      if ( *(_QWORD *)(a2 + 40) > v36 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v36 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v39 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v39 < v38 )
          {
            if ( (v37 & 0x200) != 0 )
              v36 = v51;
            *(_QWORD *)(a2 + 448) = v39;
          }
          goto LABEL_80;
        }
        if ( (v37 & 0x200) == 0 || v38 == v36 )
          goto LABEL_79;
LABEL_78:
        v36 = v51;
LABEL_79:
        *(_QWORD *)(a2 + 448) = v36;
      }
    }
LABEL_80:
    *(_QWORD *)(a2 + 40) = v36;
LABEL_81:
    NtfsCleanupAttributeContext(v36, v48);
    return;
  }
  v45 = 0LL;
  v11 = v5 + a3;
  Bcb = 0LL;
  if ( !*(_QWORD *)(a2 + 272) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Scb->FileObject != NULL");
    a3 = v51;
  }
  v12 = *(_QWORD *)(a2 + 32);
  if ( a3 > v12 )
  {
    NtOfsPutData(a1, a2, v12, a3 - v12, 0LL);
    a3 = v51;
  }
  while ( (_DWORD)v5 )
  {
    if ( v9 )
    {
      v13 = ((unsigned int)v5 + a3 - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( a3 > v13 )
        v13 = a3;
      v47 = v13;
      v14 = v5 + a3 - v13;
    }
    else
    {
      v13 = a3 + v10 - (unsigned int)v5;
      v47 = v13;
      v14 = 4096 - (((_WORD)a3 + (_WORD)v10 - (_WORD)v5) & 0xFFF);
      if ( v14 >= (unsigned int)v5 )
        v14 = v5;
    }
    if ( a5 )
    {
      v8 = (__int64 *)((char *)a5 + v13 - a3);
      v48[12] = v8;
    }
    NtfsPinStream(a1, a2, v13, v14, &Bcb, &v45);
    if ( v49 && v45 < v8 && a5 )
    {
      v9 = 0;
      v49 = 0;
      v44 = 0;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      v15 = 0;
      if ( !v42 )
        v15 = v14;
      v16 = (__int64 *)v45;
      if ( v42 )
        v16 = 0LL;
      NtfsWriteLog(
        a1,
        a2,
        Bcb,
        8,
        v8,
        v14,
        8 * (v42 ^ 1),
        v16,
        v15,
        v13 & 0xFFFFFFFFFFFFF000uLL,
        v13 & 0xFFF,
        0,
        v14 + (v13 & 0xFFF));
      if ( a5 )
        memmove(v45, v8, v14);
      else
        memset(v45, 0, v14);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LODWORD(v5) = v5 - v14;
      v52 = v5;
      v9 = v49;
    }
    a3 = v51;
    v10 = v46;
  }
  if ( v11 <= *(_QWORD *)(a2 + 40) )
    goto LABEL_47;
  v17 = *(_DWORD *)(a2 + 192);
  if ( (v17 & 0x200) != 0 )
    v17 = *(_DWORD *)(a2 + 192);
  if ( (v17 & 0x20000) != 0 )
  {
    v18 = *(_QWORD *)(a2 + 448);
    if ( v18 >= v11 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v11 )
        goto LABEL_35;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v11 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v19 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v19 < v18 )
          *(_QWORD *)(a2 + 448) = v19;
        goto LABEL_35;
      }
    }
    *(_QWORD *)(a2 + 448) = v11;
  }
LABEL_35:
  *(_QWORD *)(a2 + 40) = v11;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  if ( *(_QWORD *)(a2 + 576) != a2 + 576 )
    *(_DWORD *)(a1 + 12) |= 0x20000000u;
LABEL_47:
  if ( Bcb )
    CcUnpinData(Bcb);
}
