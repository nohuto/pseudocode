/*
 * XREFs of NtfsReadUsnWorker @ 0x1C00E8120
 * Callers:
 *     NtfsReadFileUsnData @ 0x1C00E993C (NtfsReadFileUsnData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsReadUsnWorker(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r15
  unsigned int v7; // r12d
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int16 v10; // r8
  unsigned int v11; // r14d
  __int64 v12; // rax
  int v13; // ecx
  void *v14; // rcx
  char v15; // al
  char i; // cl
  int v17; // r9d
  char v18; // al
  size_t Size; // [rsp+38h] [rbp-A0h]
  size_t Sizea; // [rsp+38h] [rbp-A0h]
  size_t v22; // [rsp+40h] [rbp-98h]
  size_t v23; // [rsp+40h] [rbp-98h]
  __int64 v24[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v24, 0, 0x58uLL);
  v6 = *a3;
  v7 = 0;
  LOBYTE(v8) = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v24);
  while ( (_BYTE)v8 )
  {
    v9 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
    if ( (*(_BYTE *)(v9 + 65) & 1) != 0 )
      goto LABEL_4;
    if ( v24[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Size, (__int64)v24);
    }
    else
    {
      LODWORD(v22) = 0;
      v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v22, (__int64)v24);
    }
    LOBYTE(v8) = v15;
  }
  NtfsCleanupAttributeContext(v8, v24);
  memset(v24, 0, 0x58uLL);
  LODWORD(v22) = 0;
  for ( i = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v22, (__int64)v24); ; i = v18 )
  {
    if ( !i )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1191021, v17, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10C00122C6DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x122C6Du);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1191021LL);
    }
    v9 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
    if ( (*(_BYTE *)(v9 + 65) & 2) == 0 )
      break;
    if ( v24[5] )
    {
      LODWORD(Sizea) = 0;
      v18 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Sizea, (__int64)v24);
    }
    else
    {
      LODWORD(v23) = 0;
      v18 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v23, (__int64)v24);
    }
  }
LABEL_4:
  v10 = *((_WORD *)a3 + 21);
  v11 = ((v10 < 3u ? 67 : 83) + 2 * *(unsigned __int8 *)(v9 + 64)) & 0xFFFFFFF8;
  if ( v11 > *((_DWORD *)a3 + 2) )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122C83u);
  }
  else
  {
    v12 = *(_QWORD *)(a2 + 280);
    if ( v12 >= a3[2] && v12 <= a3[3] )
    {
      v13 = *(_DWORD *)(a2 + 176) & 0x5AFFB7;
      if ( (*(_DWORD *)(a2 + 176) & 0x30000000) != 0 )
        v13 = *(_DWORD *)(a2 + 176) & 0x5AFFA7 | 0x10;
      if ( !v13 )
        v13 = 128;
      *(_DWORD *)v6 = v11;
      if ( v10 >= 3u )
      {
        *(_DWORD *)(v6 + 4) = 3;
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(v6 + 16) = 0LL;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)v9;
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 40) = *(_QWORD *)(a2 + 280);
        *(_QWORD *)(v6 + 48) = 0LL;
        *(_QWORD *)(v6 + 56) = 0LL;
        *(_DWORD *)(v6 + 64) = 0;
        *(_DWORD *)(v6 + 68) = v13;
        *(_WORD *)(v6 + 72) = 2 * *(unsigned __int8 *)(v9 + 64);
        *(_WORD *)(v6 + 74) = 76;
        v14 = (void *)(v6 + 76);
      }
      else
      {
        *(_DWORD *)(v6 + 4) = 2;
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(v6 + 16) = *(_QWORD *)v9;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)(a2 + 280);
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 40) = 0LL;
        *(_DWORD *)(v6 + 48) = 0;
        *(_DWORD *)(v6 + 52) = v13;
        *(_WORD *)(v6 + 56) = 2 * *(unsigned __int8 *)(v9 + 64);
        *(_WORD *)(v6 + 58) = 60;
        v14 = (void *)(v6 + 60);
      }
      memmove(v14, (const void *)(v9 + 66), 2LL * *(unsigned __int8 *)(v9 + 64));
      *a3 = v6 + v11;
      *((_DWORD *)a3 + 2) -= v11;
      *((_DWORD *)a3 + 3) += v11;
    }
  }
  if ( v24[2] )
  {
    CcUnpinData((PVOID)v24[2]);
    v24[2] = 0LL;
  }
  if ( v24[5] )
  {
    CcUnpinData((PVOID)v24[5]);
    v24[5] = 0LL;
  }
  if ( v24[9] )
    CcUnpinData((PVOID)v24[9]);
  return v7;
}
