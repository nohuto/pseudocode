/*
 * XREFs of ?UpdateInputTarget@InteractiveControlDevice@@QEAAPEAUtagWND@@I@Z
 * Callers:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callees:
 *     ?ClearBackgroundAccessors@InteractiveControlManager@@QEAAJK@Z
 *     ?ClearDeviceFocus@InteractiveControlManager@@QEAAJK@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetDeviceFocus@InteractiveControlManager@@QEAAJKW4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEAUtagWND@@@Z
 */

struct tagWND *__fastcall InteractiveControlDevice::UpdateInputTarget(
        InteractiveControlDevice *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  struct InteractiveControlManager *v7; // rax
  InteractiveControlManager *v8; // rax
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  InteractiveControlManager *v14; // rax
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // r9

  v4 = 0LL;
  v5 = *((_QWORD *)this + 6);
  if ( v5 && ((unsigned int)a2 & *((_DWORD *)this + 14)) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 40);
    if ( *(char *)(v6 + 20) < 0 || *(char *)(v6 + 19) < 0 )
    {
      v8 = InteractiveControlManager::Instance(v5, a2, a3);
      InteractiveControlManager::ClearBackgroundAccessors(v8, v9, v10, v11);
    }
    else
    {
      v7 = InteractiveControlManager::Instance(v5, a2, a3);
      InteractiveControlManager::SetDeviceFocus((__int64)v7, 0, 0LL, *((struct tagWND **)this + 6));
    }
  }
  v12 = *((_QWORD *)this + 5);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 40);
    if ( *(char *)(v13 + 20) < 0 || *(char *)(v13 + 19) < 0 )
    {
      v14 = InteractiveControlManager::Instance(v13, a2, a3);
      InteractiveControlManager::ClearDeviceFocus(v14, v15, v16, v17);
    }
    else
    {
      return (struct tagWND *)*((_QWORD *)this + 5);
    }
  }
  return (struct tagWND *)v4;
}
