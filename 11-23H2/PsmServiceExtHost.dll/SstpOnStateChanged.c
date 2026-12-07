/*
 * XREFs of ?SstpOnStateChanged@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SstpPublish@@YAXPEBU_SYSTEM_STATE_TRACKER@@@Z
 *     ?SstpStateChangeTriage@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall SstpOnStateChanged(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _RTL_SRWLOCK *CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  int Ptr; // r14d
  int Ptr_high; // edi
  int v12; // ebx
  __int64 v14; // r8
  char v15; // [rsp+30h] [rbp-89h] BYREF
  int v16; // [rsp+34h] [rbp-85h] BYREF
  int v17; // [rsp+38h] [rbp-81h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+40h] [rbp-79h] BYREF
  char *v19; // [rsp+60h] [rbp-59h]
  __int64 v20; // [rsp+68h] [rbp-51h]
  int *v21; // [rsp+70h] [rbp-49h]
  __int64 v22; // [rsp+78h] [rbp-41h]
  int *v23; // [rsp+80h] [rbp-39h]
  __int64 v24; // [rsp+88h] [rbp-31h]
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+90h] [rbp-29h] BYREF

  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB1E0,
      (unsigned __int8 *)dword_1800C6FDC,
      0LL,
      0LL,
      2u,
      &v25);
  }
  RtlAcquireSRWLockExclusive(CallbackContext);
  LODWORD(CallbackContext[1].Ptr) = GetCurrentThreadId();
  Ptr = (int)CallbackContext[2].Ptr;
  Ptr_high = HIDWORD(CallbackContext[2].Ptr);
  if ( Ptr != 2 )
  {
    SstpStateChangeTriage(StateName, ChangeStamp, TypeId, CallbackContext, Buffer, Length);
    if ( LODWORD(CallbackContext[2].Ptr) == 1 )
    {
      SstpPublish((const struct _SYSTEM_STATE_TRACKER *)CallbackContext);
    }
  }
  v12 = HIDWORD(CallbackContext[2].Ptr);
  LODWORD(CallbackContext[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(CallbackContext);
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 9LL) )
  {
    v24 = v14;
    v23 = &v16;
    v22 = v14;
    v21 = &v17;
    v16 = v12;
    v19 = &v15;
    v17 = Ptr_high;
    v15 = Ptr;
    v20 = 1LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB1E0,
      (unsigned __int8 *)dword_1800C6F42,
      0LL,
      0LL,
      5u,
      &v18);
  }
  return 0LL;
}
