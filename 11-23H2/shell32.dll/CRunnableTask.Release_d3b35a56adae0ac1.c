/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z
 *     ?Release@CRunnableTask@@W7EAAKXZ
 *     ?Release@CRunnableTask@@WBA@EAAKXZ
 *     ?Release@CRunnableTask@@WBI@EAAKXZ
 *     ?Release@CRunnableTask@@WCA@EAAKXZ
 *     ?Release@CVerbStateTask@@UEAAKXZ
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@K@Z
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z
 *     CVerbStateTask_CreateInstance
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 128LL))(this, 1LL);
  }
  return v1;
}
