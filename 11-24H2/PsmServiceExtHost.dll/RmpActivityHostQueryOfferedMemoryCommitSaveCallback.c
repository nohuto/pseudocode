/*
 * XREFs of ?RmpActivityHostQueryOfferedMemoryCommitSaveCallback@@YAJPEAU_RM_ACTIVITY_HOST@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmpSystemQueryProcessCommitSaveInfo@@YAXPEAXPEAU_PROCESS_COMMIT_RELEASE_INFORMATION@@@Z
 */

__int64 __fastcall RmpActivityHostQueryOfferedMemoryCommitSaveCallback(
        struct _RM_ACTIVITY_HOST *a1,
        void *a2,
        __int64 a3,
        _QWORD *a4)
{
  _PROCESS_COMMIT_RELEASE_INFORMATION v6; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6, 0, sizeof(v6));
  RmpSystemQueryProcessCommitSaveInfo(a2, &v6);
  *a4 += v6.CommittedMemResetSize;
  return 0LL;
}
