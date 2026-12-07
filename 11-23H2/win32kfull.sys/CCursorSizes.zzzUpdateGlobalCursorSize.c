/*
 * XREFs of ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 * Callers:
 *     ?RenderCursor@@YAXAEBUtagPOINTERCURSORDATA@@@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00HHHPEAU_MousePacketPerf@@@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _MonitorFromPoint
 *     PtInRect
 *     zzzUpdateCursorImage
 */

void __fastcall CCursorSizes::zzzUpdateGlobalCursorSize(CCursorSizes *this, const struct tagPOINT *a2, char a3)
{
  CPushLock *v3; // rbx
  _OWORD *v6; // rdi
  __int64 v7; // rsi
  unsigned __int16 v8; // cx
  unsigned __int64 v9; // rax
  int v10; // esi
  int v11; // edi
  char v12; // [rsp+40h] [rbp+18h] BYREF

  v3 = (CCursorSizes *)((char *)this + 64);
  if ( a3 )
  {
    v6 = (_OWORD *)((char *)this + 8);
  }
  else
  {
    CPushLock::AcquireLockShared((PULONG_PTR)this + 8);
    v6 = (_OWORD *)((char *)this + 8);
    if ( PtInRect((const RECT *)((char *)this + 8), *a2) )
    {
      CPushLock::ReleaseLock(v3);
      return;
    }
    CPushLock::ReleaseLock(v3);
  }
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v12, (__int64)a2);
  v7 = MonitorFromPoint(*a2, 1u, 0x12u);
  if ( v7 )
  {
    CPushLock::AcquireLockExclusive((PULONG_PTR)v3);
    *v6 = *(_OWORD *)(*(_QWORD *)(v7 + 40) + 28LL);
    v8 = *(_WORD *)(*(_QWORD *)(v7 + 40) + 64LL);
    if ( v8 >= 0x90u )
    {
      if ( v8 >= 0xC0u )
      {
        if ( v8 >= 0x120u )
        {
          v9 = (-(__int64)(v8 < 0x180u) & 0xFFFFFFFFFFFFFFF8uLL) + 60;
        }
        else
        {
          v9 = 44LL;
        }
      }
      else
      {
        v9 = 36LL;
      }
    }
    else
    {
      v9 = 28LL;
    }
    v10 = *(_DWORD *)((char *)this + v9);
    v11 = *(_DWORD *)this;
    *(_DWORD *)this = v10;
    CPushLock::ReleaseLock(v3);
    if ( v10 != v11 )
    {
      zzzUpdateCursorImage();
    }
  }
  if ( !v12 )
  {
    UserSessionSwitchLeaveCrit();
  }
}
