/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x1800DD390
 * Callers:
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x180137D40 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x180137D60 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x180137D80 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x180137DA0 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@UEAAKXZ @ 0x1802B6E30 (-Release@CVerbStateTask@@UEAAKXZ.c)
 *     CVerbStateTask_CreateInstance @ 0x1802BDDF0 (CVerbStateTask_CreateInstance.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x1804E367C (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1804E6AC4 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1804E6D40 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x18050DC14 (CFolderExtractImage_Create.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 128LL))(this, 1LL);
  return v1;
}
