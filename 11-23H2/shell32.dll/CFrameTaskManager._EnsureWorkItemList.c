/*
 * XREFs of ?_EnsureWorkItemList@CFrameTaskManager@@AEAAJXZ
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z
 * Callees:
 *     DSA_Create
 */

__int64 __fastcall CFrameTaskManager::_EnsureWorkItemList(CFrameTaskManager *this)
{
  unsigned int v1; // ebx
  HDSA v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 5) )
  {
    v3 = DSA_Create(24, 1);
    *((_QWORD *)this + 5) = v3;
    LOBYTE(v1) = v3 != 0LL;
    return v1 == 0 ? 0x8007000E : 0;
  }
  return v1;
}
