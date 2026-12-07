/*
 * XREFs of NtfsFastIoCheckIfPossible
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsSetIrpContextVcb
 */

char __fastcall NtfsFastIoCheckIfPossible(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        char a4,
        ULONG a5,
        char a6)
{
  _LIST_ENTRY *v10; // rcx
  char v11; // bl
  _BYTE *v13; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v14[544]; // [rsp+40h] [rbp-248h] BYREF

  memset(v14, 0, sizeof(v14));
  v13 = v14;
  KeEnterCriticalRegion();
  memset(v14, 0, sizeof(v14));
  NtfsInitializeIrpContextInternal(0LL, a4, 1, (__int64 *)&v13);
  NtfsSetIrpContextVcb((__int64)v13, *((_QWORD *)a1->FsContext + 23));
  v11 = NtfsFastIoCheckIfPossibleInternal(v10, a1, a2, a3, a5, a6);
  NtfsCleanupIrpContext((__int64)v13, 0);
  KeLeaveCriticalRegion();
  return v11;
}
