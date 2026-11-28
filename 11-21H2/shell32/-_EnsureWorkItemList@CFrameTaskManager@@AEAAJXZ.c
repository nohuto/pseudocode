/*
 * XREFs of ?_EnsureWorkItemList@CFrameTaskManager@@AEAAJXZ @ 0x18005DAA0
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18005DF90 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 */

__int64 __fastcall CFrameTaskManager::_EnsureWorkItemList(CFrameTaskManager *this)
{
  unsigned int v1; // ebx
  HDSA v4; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 5) )
  {
    v4 = DSA_Create(24, 1);
    *((_QWORD *)this + 5) = v4;
    LOBYTE(v1) = v4 != 0LL;
    return v1 == 0 ? 0x8007000E : 0;
  }
  return v1;
}
