/*
 * XREFs of NtfsReadMftRecord @ 0x1C00F1980
 * Callers:
 *     NtfsQueryMftRecord @ 0x1C0025B9C (NtfsQueryMftRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00EB4E0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadFileRecord @ 0x1C00F15C0 (NtfsReadFileRecord.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0259094 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateK0pddt_EtwWriteTransfer @ 0x1C0055970 (McTemplateK0pddt_EtwWriteTransfer.c)
 *     NtfsReadMftExceptionFilter @ 0x1C0055AC8 (NtfsReadMftExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsCheckFileRecord @ 0x1C00F1E20 (NtfsCheckFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReadMftRecord(
        __int64 a1,
        LARGE_INTEGER a2,
        _QWORD *a3,
        LARGE_INTEGER a4,
        int a5,
        char a6,
        PVOID *a7,
        PVOID *a8)
{
  __int64 v11; // r8
  __int64 v12; // r14
  PVOID v13; // rdx
  PVOID v14; // rcx
  _DWORD *v15; // rdi
  __int64 v16; // rdi
  _OWORD *v17; // rax
  const GUID *v18; // r8
  _OWORD *ActivityIdThread; // rax
  PVOID *Bcb; // [rsp+20h] [rbp-E8h]
  PVOID *Buffer; // [rsp+28h] [rbp-E0h]
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER v23; // [rsp+68h] [rbp-A0h]
  void *Src; // [rsp+70h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  LARGE_INTEGER Lsn; // [rsp+80h] [rbp-88h]
  LARGE_INTEGER v27[8]; // [rsp+88h] [rbp-80h] BYREF

  v25 = a1;
  v27[1] = a2;
  v27[2].QuadPart = (LONGLONG)a3;
  v27[3] = a4;
  v27[4].QuadPart = (LONGLONG)a8;
  Src = 0LL;
  Lsn.QuadPart = 0LL;
  LODWORD(v22) = 0;
  *a7 = 0LL;
  v23.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2.QuadPart + 492);
  v11 = *(unsigned int *)(a2.QuadPart + 360);
  v27[0] = v23;
  v12 = *(_QWORD *)(a2.QuadPart + 48);
  if ( v23.QuadPart < 0 || v23.QuadPart + v11 > *(_QWORD *)(v12 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      329047,
      a4.LowPart,
      *(_QWORD *)(v12 + 176) + 8LL,
      *(_QWORD *)(v12 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6200050557LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50557u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 176) + 8, *(_QWORD *)(v12 + 176), 329047LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v12 + 272), v27, v11, 1u, a7, a8) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329074LL);
  v13 = (PVOID)(16LL << *(_BYTE *)(a2.QuadPart + 492));
  v14 = *(PVOID *)(*(_QWORD *)(a2.QuadPart + 56) + 32LL);
  if ( (__int64)v14 >= (__int64)v13 )
    v14 = (PVOID)(16LL << *(_BYTE *)(a2.QuadPart + 492));
  if ( v23.QuadPart < (__int64)v14 )
  {
    v14 = *a8;
    if ( *(_DWORD *)*a8 != FileSignature )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000003E, 0x1701A0u);
      NtfsRaiseStatusInternal(a1, -1073741762, 0, 0, 1507744LL);
    }
  }
  LOBYTE(v14) = 0;
  if ( (a6 & 8) != 0 )
  {
    v13 = *a8;
    if ( (*((_BYTE *)*a8 + 22) & 1) != 0 )
      NtfsCheckFileRecord(a1, 1, (__int64)&v22);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
  {
    memset(&v27[5], 0, 24);
    v16 = *((_QWORD *)*a8 + 4);
    if ( !v16 )
      LODWORD(v16) = *(_DWORD *)a3;
    if ( a1 && (v17 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      *(_OWORD *)&v27[6].LowPart = *v17;
      v27[5].QuadPart = (LONGLONG)&v27[6];
      v18 = (const GUID *)&v27[6];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v14, v13);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v27[6].LowPart = *ActivityIdThread;
        v18 = (const GUID *)&v27[6];
        v27[5].QuadPart = (LONGLONG)&v27[6];
      }
      else
      {
        v18 = 0LL;
        v27[5].QuadPart = 0LL;
      }
    }
    LODWORD(Buffer) = *(_DWORD *)a3;
    LODWORD(Bcb) = v16;
    McTemplateK0pddt_EtwWriteTransfer((__int64)v14, (__int64)v13, v18, a2.QuadPart, Bcb, Buffer, 0);
  }
  if ( *(_DWORD *)(a2.QuadPart + 256) )
  {
    v15 = *a8;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 28) - 3) > 1u
      && *(_DWORD *)(a1 + 284) < 4u
      && *((unsigned __int16 *)v15 + 10) > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL) >> 9) + 51) & 0xFFFFFFF8)
      && v15[11] == *(_DWORD *)a3 )
    {
      *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 284) + 296) = CcRemapBcb(*a7);
      *(_QWORD *)(a1 + 16 * ((unsigned int)(*(_DWORD *)(a1 + 284))++ + 18LL)) = v15;
    }
  }
}
