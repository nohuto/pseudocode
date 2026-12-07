/*
 * XREFs of CrmStateMonitorWNFCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        int *CallbackContext,
        void *Buffer,
        ULONG Length)
{
  unsigned int v7; // eax
  size_t v8; // rdi
  _OWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v7 = CrmStateMonitorStateSizeGet(*CallbackContext);
  memset(v10, 0, sizeof(v10));
  LODWORD(v10[0]) = 1;
  v8 = v7;
  if ( Length <= 0x18 )
  {
    memcpy_0((char *)v10 + 8, Buffer, Length);
  }
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)CallbackContext, v10, v8, 0);
  return 0LL;
}
