/*
 * XREFs of ??1CControlPanelTasks@@AEAA@XZ
 * Callers:
 *     ?Release@CControlPanelTasks@@QEAAKXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z
 *     DSA_Destroy
 *     DSA_DestroyCallback
 *     DSA_GetItemPtr
 */

void __fastcall CControlPanelTasks::~CControlPanelTasks(CControlPanelTasks *this)
{
  struct _DSA *v2; // rcx
  int *v3; // rax
  int v4; // esi
  int i; // edi
  struct APPLETTASKS *ItemPtr; // rax
  CControlPanelTasks *v7; // rcx
  struct _DSA *v8; // rcx
  unsigned int v9; // esi
  HDSA *v10; // rdi

  v2 = *(struct _DSA **)this;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CControlPanelTasks::_DestroyTaskCB, 0LL);
    *(_QWORD *)this = 0LL;
  }
  v3 = (int *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    v4 = *v3;
    for ( i = 0; i < v4; ++i )
    {
      ItemPtr = (struct APPLETTASKS *)DSA_GetItemPtr(*((HDSA *)this + 13), i);
      CControlPanelTasks::_APPLETTASKS_Destroy(v7, ItemPtr);
    }
    v8 = (struct _DSA *)*((_QWORD *)this + 13);
    if ( v8 )
    {
      DSA_Destroy(v8);
      *((_QWORD *)this + 13) = 0LL;
    }
  }
  v9 = 0;
  v10 = (HDSA *)((char *)this + 8);
  do
  {
    if ( *v10 )
    {
      DSA_DestroyCallback(*v10, (PFNDAENUMCALLBACK)CControlPanelTasks::_DestroyTaskIdsCB, 0LL);
      *v10 = 0LL;
    }
    ++v9;
    ++v10;
  }
  while ( v9 < 0xC );
  CZeroInitNew::operator delete(*((void **)this + 14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  `eh vector destructor iterator'((char *)this + 8, 8LL, 12LL, (void (*)(void *))CAppCursorManager::~CAppCursorManager);
}
