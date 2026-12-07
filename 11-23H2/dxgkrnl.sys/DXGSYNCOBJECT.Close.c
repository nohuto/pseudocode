/*
 * XREFs of ?Close@DXGSYNCOBJECT@@QEAAEI@Z
 * Callers:
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 * Callees:
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?FreeHostHandle@DXGSYNCOBJECT@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?VmBusSendDestroySyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DXGSYNCOBJECT::Close(DXGSYNCOBJECT *this, unsigned int a2)
{
  __int64 v2; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rbp
  struct DXGPROCESS *v10; // rax
  int HostHandle; // r14d
  int v13; // ebx
  struct DXGGLOBAL *v14; // rax

  v2 = a2;
  Global = DXGGLOBAL::GetGlobal();
  if ( !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)Global + 75)) )
  {
    WdLogSingleEntry1(1LL, 2537LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGGLOBAL::GetGlobal()->IsSyncObjectLockExclusiveOwner()",
      2537LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( (_DWORD)v2 )
  {
    if ( (*((_DWORD *)this + 71) & 2) != 0 )
    {
      HostHandle = DXGSYNCOBJECT::GetHostHandle(this, v2);
      if ( HostHandle )
      {
        v13 = *((_DWORD *)Current + 126);
        v14 = DXGGLOBAL::GetGlobal();
        DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroySyncObject(*((DXG_GUEST_GLOBAL_VMBUS **)v14 + 214), v13, HostHandle);
        DXGSYNCOBJECT::FreeHostHandle(this, v2);
      }
    }
    DXGPROCESS::FreeHandleSafe(Current, v2);
  }
  if ( !*((_DWORD *)this + 6) )
  {
    WdLogSingleEntry1(1LL, 2563LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 != m_cReference", 2563LL, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = DXGPROCESS::GetCurrent(v8, v7);
  WdLogSingleEntry3(4LL, (__int64)this, v2, (__int64)v10);
  return _InterlockedAdd((volatile signed __int32 *)this + 6, 0xFFFFFFFF) == 0;
}
