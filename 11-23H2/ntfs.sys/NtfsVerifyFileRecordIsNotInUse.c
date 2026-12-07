/*
 * XREFs of NtfsVerifyFileRecordIsNotInUse
 * Callers:
 *     NtfsCloneFileRecord
 *     NtfsCreateNewFile
 *     NtfsInitializeFileInDirectory
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsPostAsyncRepairRequest
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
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
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1A60017071BLL, (__int64)a4, &v10, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A60017071BLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x17071Bu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (unsigned int)&v10, v5, 1509147LL);
        __debugbreak();
      }
      if ( *(_QWORD *)(a3 + 32) )
      {
        v9 = 0x21D00170737LL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x21D00170737LL, (__int64)a4, &v10, a2, 1);
      }
      else
      {
        v9 = 0x1690017072DLL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x1690017072DLL, (__int64)a4, &v10, a2, 0);
      }
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)v9);
      NtfsPostAsyncRepairRequest(a1);
      *(_DWORD *)(a1 + 16) |= 0x10000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1509187LL);
      JUMPOUT(0x1C01E3D7CLL);
    }
  }
  return result;
}
