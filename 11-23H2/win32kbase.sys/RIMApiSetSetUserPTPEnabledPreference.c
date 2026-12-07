/*
 * XREFs of RIMApiSetSetUserPTPEnabledPreference
 * Callers:
 *     RIMAllocateHidDesc
 *     RIMApplyPTPConfigRemedyWorker
 *     RIMCreateDev
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     AccessPTPEnabledStatus
 *     RIMDeliverConfigRequest
 *     RIMFindConfigDeviceForInput
 *     RIMIsRunningOnDesktop
 */

__int64 __fastcall RIMApiSetSetUserPTPEnabledPreference(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ebx
  struct RIMDEV *v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v11 = 1;
  result = RIMIsRunningOnDesktop(a1);
  if ( (_DWORD)result )
  {
    AccessPTPEnabledStatus(0, 1, &v11);
    v8 = SGDGetUserSessionState(v7);
    v9 = v11;
    *(_DWORD *)(v8 + 520) = v11;
    result = RIMFindConfigDeviceForInput(a3, a2, a1, (__int64 *)&v10);
    if ( (_DWORD)result )
    {
      return RIMDeliverConfigRequest(v10, *((_QWORD *)v10 + 57), 0x57u, v9 != 0);
    }
  }
  return result;
}
