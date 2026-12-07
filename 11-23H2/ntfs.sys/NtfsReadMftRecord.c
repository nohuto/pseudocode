/*
 * XREFs of NtfsReadMftRecord
 * Callers:
 *     NtfsMountVolume
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsQueryMftRecord
 *     NtfsReadFileRecord
 *     NtfsRetrieveOtherFileName
 *     NtfsSetupUsnJournal
 *     NtfsTryOpenFcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pddt_EtwWriteTransfer
 *     memmove
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckFileRecord
 *     NtfsMapStream
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftExceptionFilter
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsReadMftRecord(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        char a6,
        PVOID *Bcb,
        PVOID *Buffer)
{
  _DWORD *v8; // r15
  __int64 v9; // rsi
  __int64 v10; // rbx
  void **v11; // r12
  LARGE_INTEGER v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r14
  __int64 v15; // r9
  void *v16; // rdx
  __int64 v17; // rcx
  char v18; // r14
  _DWORD *v19; // rdi
  __int64 v20; // rdi
  _OWORD *v21; // rax
  const GUID *v22; // r8
  LPCGUID ActivityIdThread; // rax
  unsigned __int8 v24; // [rsp+40h] [rbp-C8h]
  PVOID v25; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  LARGE_INTEGER v27; // [rsp+60h] [rbp-A8h]
  void *Src; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h]
  LARGE_INTEGER Lsn; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h]
  LARGE_INTEGER v32; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h]
  _DWORD *v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  PVOID *v36; // [rsp+A8h] [rbp-60h]
  _BYTE v37[24]; // [rsp+B0h] [rbp-58h] BYREF

  v31 = a4;
  v8 = a3;
  v9 = a2;
  v10 = a1;
  v29 = a1;
  v33 = a2;
  v34 = a3;
  v35 = a4;
  v11 = Buffer;
  v36 = Buffer;
  Src = 0LL;
  v25 = 0LL;
  Lsn.QuadPart = 0LL;
  LODWORD(v26) = 0;
  v24 = 0;
  *Bcb = 0LL;
  v27.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  v12 = v27;
  v13 = *(unsigned int *)(a2 + 360);
  v32 = v27;
  v14 = *(_QWORD *)(a2 + 48);
  if ( v27.QuadPart < 0 || v27.QuadPart + v13 > *(_QWORD *)(v14 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x6200050557LL,
      a4,
      (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL),
      *(_QWORD *)(v14 + 176),
      0);
    NtfsAttachRepairInfoPriv(v10, 256, 0LL, (_LIST_ENTRY *)0x6200050557LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v10, 0xC0000102, 0x50557u);
    }
    NtfsRaiseStatusInternal(v10, -1073741566, *(_QWORD *)(v14 + 176) + 8, *(_QWORD *)(v14 + 176), 329047LL);
    v10 = v29;
    if ( v29 )
    {
      *(_DWORD *)(v29 + 4) &= ~0x100u;
    }
    LOBYTE(v17) = 1;
    v24 = 1;
    v12 = v27;
    v9 = v33;
    v8 = v34;
    v31 = v35;
    v11 = v36;
  }
  else
  {
    if ( !CcMapData(*(PFILE_OBJECT *)(v14 + 272), &v32, v13, 1u, Bcb, Buffer) )
    {
      goto LABEL_12;
    }
    v16 = (void *)(16LL << *(_BYTE *)(v9 + 492));
    v17 = *(_QWORD *)(*(_QWORD *)(v9 + 56) + 32LL);
    if ( v17 >= (__int64)v16 )
    {
      v17 = 16LL << *(_BYTE *)(v9 + 492);
    }
    if ( v27.QuadPart < v17 )
    {
      v17 = (__int64)*Buffer;
      if ( *(_DWORD *)*Buffer != FileSignature )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v10, 0xC000003E, 0x1701A0u);
        }
        NtfsRaiseStatusInternal(v10, -1073741762, 0, 0, 1507744LL);
LABEL_12:
        NtfsRaiseStatusInternal(v10, -1073741608, 0, 0, 329074LL);
        __debugbreak();
      }
    }
    LOBYTE(v17) = 0;
  }
  if ( (_BYTE)v17 )
  {
    NtfsMapStream((_LIST_ENTRY *)v10, *(_QWORD *)(v9 + 56), v12, *(unsigned int *)(v9 + 360), &v25, &Src);
    v18 = a6;
    if ( *(_DWORD *)Src == FileSignature )
    {
      if ( (a6 & 2) != 0 )
      {
        NtfsPinMappedData(v10, *(_QWORD *)(v9 + 48), v12, *(unsigned int *)(v9 + 360), Bcb);
        memmove(*v11, Src, *(unsigned int *)(v9 + 360));
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        CcSetDirtyPinnedData(*Bcb, &Lsn);
      }
      else if ( (a6 & 4) != 0 )
      {
        *v11 = Src;
        if ( *Bcb )
        {
          CcUnpinData(*Bcb);
          *Bcb = 0LL;
        }
        *Bcb = v25;
        goto LABEL_29;
      }
    }
    if ( !v25 )
    {
LABEL_30:
      v17 = v24;
      goto LABEL_20;
    }
    CcUnpinData(v25);
LABEL_29:
    v25 = 0LL;
    goto LABEL_30;
  }
  v18 = a6;
LABEL_20:
  if ( (v18 & 8) != 0 )
  {
    v16 = *v11;
    if ( (*((_BYTE *)*v11 + 22) & 1) != 0 && (!(_BYTE)v17 || (v18 & 1) == 0) )
    {
      NtfsCheckFileRecord(v10, (__int64)v16, (__int64)v8, v31, 1, (unsigned int *)&v26);
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
  {
    memset(v37, 0, sizeof(v37));
    v20 = *((_QWORD *)*v11 + 4);
    if ( !v20 )
    {
      LODWORD(v20) = *v8;
    }
    if ( v10 && (v21 = *(_OWORD **)(v10 + 112)) != 0LL )
    {
      *(_OWORD *)&v37[8] = *v21;
      *(_QWORD *)v37 = &v37[8];
      v22 = (const GUID *)&v37[8];
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *(GUID *)&v37[8] = *ActivityIdThread;
        v22 = (const GUID *)&v37[8];
        *(_QWORD *)v37 = &v37[8];
      }
      else
      {
        v22 = 0LL;
        *(_QWORD *)v37 = 0LL;
      }
    }
    McTemplateK0pddt_EtwWriteTransfer(v17, (__int64)v16, v22, v15, v20, *v8, 0);
  }
  if ( *(_DWORD *)(v9 + 256) )
  {
    v19 = *v11;
    if ( (unsigned __int8)(*(_BYTE *)(v10 + 28) - 3) > 1u
      && *(_DWORD *)(v10 + 288) < 4u
      && *((unsigned __int16 *)v19 + 10) > ((2 * (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 360LL) >> 9) + 51) & 0xFFFFFFF8)
      && v19[11] == *v8 )
    {
      *(_QWORD *)(v10 + 16 * (*(unsigned int *)(v10 + 288) + 19LL)) = CcRemapBcb(*Bcb);
      *(_QWORD *)(v10 + 16LL * (unsigned int)(*(_DWORD *)(v10 + 288))++ + 296) = v19;
    }
  }
}
