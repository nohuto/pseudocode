/*
 * XREFs of RtlQueryWnfStateData
 * Callers:
 *     RtlpFcStartSubscriptionManager
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     RtlResetStackOverflow
 *     ZwQueryWnfStateData
 */

NTSTATUS RtlQueryWnfStateData(
        PWNF_CHANGE_STAMP ChangeStamp,
        WNF_STATE_NAME StateName,
        PWNF_USER_CALLBACK Callback,
        PVOID CallbackContext,
        PWNF_TYPE_ID TypeId)
{
  void *v8; // rsp
  NTSTATUS result; // eax
  __int64 v10; // rdx
  _BYTE Buffer[4096]; // [rsp+20h] [rbp-1000h] BYREF
  ULONG BufferLength; // [rsp+1020h] [rbp+0h] BYREF
  ULONG ChangeStampa; // [rsp+1024h] [rbp+4h] BYREF
  _BYTE *v14; // [rsp+1028h] [rbp+8h]
  WNF_STATE_NAME StateNamea; // [rsp+1030h] [rbp+10h] BYREF

  StateNamea = StateName;
  v8 = alloca(4096LL);
  v14 = Buffer;
  BufferLength = 4096;
  result = ZwQueryWnfStateData(&StateNamea, TypeId, 0LL, &ChangeStampa, Buffer, &BufferLength);
  if ( result >= 0 )
  {
    v10 = ChangeStampa;
    *ChangeStamp = ChangeStampa;
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))Callback)(
             StateNamea,
             v10,
             TypeId,
             CallbackContext,
             Buffer,
             BufferLength);
  }
  return result;
}
