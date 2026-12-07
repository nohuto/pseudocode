/*
 * XREFs of NtOfsPutData
 * Callers:
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsSetDesiredStorageClass
 *     NtfsSetupUsnJournal
 *     NtfsWalkAndUpdateSecurityStream
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtOfsPutData
 *     SetEfsData
 * Callees:
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsRestartChangeValue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtOfsPutData
 *     NtOfsSetLength
 */

void __fastcall NtOfsPutData(__int64 a1, __int64 a2, __int64 QuadPart, unsigned int a4, unsigned __int64 *a5)
{
  unsigned int v5; // r15d
  unsigned __int64 *v8; // r13
  char v9; // r12
  __int64 v10; // rcx
  signed __int64 v11; // rbx
  __int64 v12; // rax
  signed __int64 v13; // r14
  unsigned int v14; // r12d
  int v15; // r9d
  unsigned __int64 *v16; // r8
  signed __int64 v17; // r8
  signed __int64 v18; // r9
  __int64 v19; // rbx
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // r8
  LARGE_INTEGER *v25; // r13
  unsigned int v26; // r12d
  ULONG v27; // r9d
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // rdx
  unsigned __int64 *Buffer; // r14
  unsigned __int64 *v32; // rbx
  _FILE_OBJECT *v33; // rcx
  LARGE_INTEGER v34; // rcx
  int v35; // r8d
  signed __int64 v36; // r9
  int v37; // [rsp+60h] [rbp-E8h]
  unsigned __int8 v38; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  char v40; // [rsp+80h] [rbp-C8h]
  void *v41; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+90h] [rbp-B8h]
  signed __int64 v43; // [rsp+98h] [rbp-B0h]
  _QWORD v44[21]; // [rsp+A0h] [rbp-A8h] BYREF
  char v45; // [rsp+158h] [rbp+10h]
  unsigned int v46; // [rsp+158h] [rbp+10h]
  LARGE_INTEGER FileOffset; // [rsp+160h] [rbp+18h] BYREF
  unsigned int v48; // [rsp+168h] [rbp+20h]

  FileOffset.QuadPart = QuadPart;
  v5 = a4;
  v8 = 0LL;
  v38 = 0;
  v9 = 1;
  v45 = 1;
  v10 = a4;
  v42 = a4;
  if ( QuadPart < 0 )
  {
    v38 = 1;
    FileOffset = *(LARGE_INTEGER *)(a2 + 32);
    NtOfsSetLength((_LIST_ENTRY *)a1, a2, FileOffset.QuadPart + a4);
    QuadPart = FileOffset.QuadPart;
    v10 = v42;
  }
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 )
  {
    v19 = *(_QWORD *)(a2 + 184);
    v41 = (void *)v19;
    memset(v44, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(a2 + 176),
                            (PCUNICODE_STRING)(a2 + 256),
                            0LL,
                            0,
                            0LL,
                            0,
                            (unsigned int)v44)
      || (*(_DWORD *)(a2 + 496) & 4) != 0 )
    {
      v21 = *(_QWORD *)(a2 + 176);
      v22 = *(_QWORD *)(v21 + 96);
      v23 = *(_BYTE *)(v22 + 492);
      if ( !v44[6] )
      {
        v24 = *(unsigned int *)(v21 + 8);
        goto LABEL_49;
      }
    }
    else
    {
      v19 = 0xA9002C06EFLL;
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9002C06EFLL,
        v20,
        (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C06EFLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2C06EFu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 2885359LL);
    }
    v24 = *(unsigned int *)(v44[4] + 16LL);
LABEL_49:
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v22 + 48),
      (LARGE_INTEGER)(v24 << v23),
      *(unsigned int *)(v22 + 360),
      (PVOID *)&v44[2]);
    v25 = (LARGE_INTEGER *)v44[1];
    v26 = LODWORD(v44[0]) - LODWORD(v44[1]);
    v27 = FileOffset.LowPart + *(unsigned __int16 *)(v44[0] + 20LL);
    v46 = v27;
    v28 = *(_QWORD *)(a2 + 176);
    v29 = *(_BYTE *)(*(_QWORD *)(v28 + 96) + 492LL);
    if ( v44[6] )
    {
      v30 = *(unsigned int *)(v44[4] + 16LL);
    }
    else
    {
      v30 = *(unsigned int *)(v28 + 8);
    }
    Buffer = (unsigned __int64 *)(v44[0] + v27);
    v37 = *(_DWORD *)(v19 + 360);
    v32 = a5;
    v25[1] = NtfsWriteLog(
               a1,
               *((_QWORD *)v41 + 6),
               (void *)v44[2],
               7,
               a5,
               v5,
               7,
               Buffer,
               v5,
               v30 << v29,
               LOWORD(v44[0]) - LOWORD(v44[1]),
               v27,
               v37);
    NtfsRestartChangeValue((__int64)v25, v26, v46, v32, v5, 0);
    v33 = *(_FILE_OBJECT **)(a2 + 272);
    if ( v33 )
    {
      CcCopyWriteEx(v33, &FileOffset, v5, 1u, Buffer, 0LL);
    }
    v34.QuadPart = FileOffset.QuadPart + v42;
    FileOffset = v34;
    if ( v34.QuadPart <= *(_QWORD *)(a2 + 40) )
    {
      goto LABEL_78;
    }
    if ( _bittest((const signed __int32 *)(a2 + 192), 9u) )
    {
      v34 = FileOffset;
    }
    v35 = *(_DWORD *)(a2 + 192);
    if ( (v35 & 0x20000) != 0 )
    {
      v36 = *(_QWORD *)(a2 + 448);
      if ( v36 < v34.QuadPart )
      {
        if ( (v35 & 0x200) == 0 )
        {
          goto LABEL_76;
        }
        goto LABEL_75;
      }
      if ( *(_QWORD *)(a2 + 40) > v34.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v34.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v34.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v36 )
          {
            if ( (v35 & 0x200) != 0 )
            {
              v34 = FileOffset;
            }
            *(_QWORD *)(a2 + 448) = (v34.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_77;
        }
        if ( (v35 & 0x200) == 0 || v36 == v34.QuadPart )
        {
          goto LABEL_76;
        }
LABEL_75:
        v34 = FileOffset;
LABEL_76:
        *(LARGE_INTEGER *)(a2 + 448) = v34;
      }
    }
LABEL_77:
    *(LARGE_INTEGER *)(a2 + 40) = v34;
LABEL_78:
    NtfsCleanupAttributeContext(v34.QuadPart, v44);
    return;
  }
  v41 = 0LL;
  v11 = v10 + QuadPart;
  Bcb = 0LL;
  if ( !*(_QWORD *)(a2 + 272) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Scb->FileObject != NULL");
    QuadPart = FileOffset.QuadPart;
  }
  v12 = *(_QWORD *)(a2 + 32);
  if ( QuadPart > v12 )
  {
    NtOfsPutData(a1, a2, v12, (unsigned int)(QuadPart - v12), 0LL);
    QuadPart = FileOffset.QuadPart;
  }
  while ( v5 )
  {
    if ( v9 )
    {
      v13 = (v5 + QuadPart - 1) & 0xFFFFFFFFFFFFF000uLL;
      if ( QuadPart > v13 )
      {
        v13 = QuadPart;
      }
      v43 = v13;
      v14 = v5 + QuadPart - v13;
    }
    else
    {
      v13 = QuadPart + v42 - v5;
      v43 = v13;
      v14 = 4096 - (((_WORD)QuadPart + (_WORD)v42 - (_WORD)v5) & 0xFFF);
      if ( v14 >= v5 )
      {
        v14 = v5;
      }
    }
    if ( a5 )
    {
      v8 = (unsigned __int64 *)((char *)a5 + v13 - QuadPart);
      v44[12] = v8;
    }
    NtfsPinStream(a1, a2, (LARGE_INTEGER)v13, v14, &Bcb, &v41);
    if ( v45 && v41 < v8 && a5 )
    {
      v9 = 0;
      v45 = 0;
      v40 = 0;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      QuadPart = FileOffset.QuadPart;
    }
    else
    {
      v15 = v14;
      if ( v38 )
      {
        v15 = 0;
      }
      v16 = (unsigned __int64 *)v41;
      if ( v38 )
      {
        v16 = 0LL;
      }
      NtfsWriteLog(
        a1,
        a2,
        Bcb,
        8,
        v8,
        v14,
        8 * (v38 ^ 1),
        v16,
        v15,
        v13 & 0xFFFFFFFFFFFFF000uLL,
        v13 & 0xFFF,
        0,
        v14 + (v13 & 0xFFF));
      if ( a5 )
      {
        memmove(v41, v8, v14);
      }
      else
      {
        memset(v41, 0, v14);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      v5 -= v14;
      v48 = v5;
      QuadPart = FileOffset.QuadPart;
      v9 = v45;
    }
  }
  if ( v11 <= *(_QWORD *)(a2 + 40) )
  {
    goto LABEL_44;
  }
  *(_DWORD *)(a2 + 192) = *(_DWORD *)(a2 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v17 = *(_QWORD *)(a2 + 448);
    if ( v17 >= v11 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v11 )
      {
        goto LABEL_23;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v11 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v18 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v18 < v17 )
        {
          *(_QWORD *)(a2 + 448) = v18;
        }
        goto LABEL_23;
      }
    }
    *(_QWORD *)(a2 + 448) = v11;
  }
LABEL_23:
  *(_QWORD *)(a2 + 40) = v11;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  if ( *(_QWORD *)(a2 + 576) != a2 + 576 )
  {
    *(_DWORD *)(a1 + 12) |= 0x20000000u;
  }
LABEL_44:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
