/*
 * XREFs of NtUserBuildPropList
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritByVelocity@@QEAA@W4CritOptType@@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _BuildPropList
 */

NTSTATUS NtUserBuildPropList(
        HWINSTA WindowStationHandle,
        ULONG PropListInformationLength,
        PVOID PropListInformation,
        PULONG ReturnLength)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  NTSTATUS v17; // ebx
  __int64 v19; // [rsp+20h] [rbp-28h] BYREF
  __int128 v20; // [rsp+28h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-10h]

  v20 = 0LL;
  v21 = 0LL;
  EnterLeaveCritByVelocity::EnterLeaveCritByVelocity((__int64)&v19, 3u, 0);
  v10 = ValidateHwnd((__int64)WindowStationHandle);
  if ( v10 )
  {
    v13 = PtiCurrentShared();
    *(_QWORD *)&v20 = *((_QWORD *)v13 + 53);
    *((_QWORD *)v13 + 53) = &v20;
    *((_QWORD *)&v20 + 1) = v10;
    HMLockObject(v10);
    if ( PropListInformationLength )
    {
      v17 = BuildPropList(v10, (char *)PropListInformation, PropListInformationLength, ReturnLength);
    }
    else
    {
      v17 = STATUS_INVALID_HANDLE;
    }
    ThreadUnlock1(v15, v14, v16);
  }
  else
  {
    v17 = STATUS_INVALID_HANDLE;
  }
  UserSessionSwitchLeaveCrit(v9, v8, v11, v12);
  return v17;
}
