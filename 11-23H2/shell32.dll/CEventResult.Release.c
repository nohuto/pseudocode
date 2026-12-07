/*
 * XREFs of ?Release@CEventResult@@QEAAKXZ
 * Callers:
 *     ??1CEnumLock@@AEAA@XZ
 *     ??1CManageLibraryTaskBase@@MEAA@XZ
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEventResult::Release(CEventResult *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    v3 = (void *)*((_QWORD *)this + 1);
    if ( v3 )
    {
      CloseHandle(v3);
    }
    operator delete(this);
  }
  return v2;
}
