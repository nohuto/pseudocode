/*
 * XREFs of NtfsVerifyFileRecordIsNotInUse @ 0x1C013E7EC
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C013E6E4 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C025ABAC (NtfsPostAsyncRepairRequest.c)
 */

__int64 __fastcall NtfsVerifyFileRecordIsNotInUse(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5)
{
  int v5; // edi
  __int64 result; // rax
  bool v8; // sf
  __int64 v9; // rdi
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v5 = a2;
  if ( (*(_BYTE *)(a3 + 22) & 1) != 0 )
  {
    result = (unsigned int)FileSignature;
    if ( *(_DWORD *)a3 == FileSignature && (!a5 || *(_DWORD *)a4 != 15) )
    {
      v8 = *(int *)(a1 + 20) < 0;
      v10 = *a4;
      HIWORD(v10) = *(_WORD *)(a3 + 16);
      if ( v8 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509147, (_DWORD)a4, (__int64)&v10, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A60017071BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x17071Bu);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v10, v5, 1509147LL);
      }
      if ( *(_QWORD *)(a3 + 32) )
      {
        v9 = 0x21D00170737LL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509175, (_DWORD)a4, (__int64)&v10, a2, 1);
      }
      else
      {
        v9 = 0x1690017072DLL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1509165, (_DWORD)a4, (__int64)&v10, a2, 0);
      }
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v9);
      NtfsPostAsyncRepairRequest(a1);
      *(_DWORD *)(a1 + 16) |= 0x10000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509187LL);
    }
  }
  return result;
}
