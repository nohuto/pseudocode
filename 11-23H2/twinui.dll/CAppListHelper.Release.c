/*
 * XREFs of ?Release@CAppListHelper@@QEAAKXZ
 * Callers:
 *     ??1CSimpleAppList@@UEAA@XZ
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z
 * Callees:
 *     ??1CAppListHelper@@AEAA@XZ
 */

__int64 __fastcall CAppListHelper::Release(CAppListHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CAppListHelper::~CAppListHelper(this);
    operator delete((__int64)this);
  }
  return v2;
}
