/*
 * XREFs of ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 * Callers:
 *     ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 *     DxgkCreateKeyedMutex
 *     DxgkCreateKeyedMutex2
 *     DxgkOpenKeyedMutex
 *     DxgkOpenKeyedMutex2
 *     DxgkOpenKeyedMutexFromNtHandle
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?FreeHostHandle@DXGKEYEDMUTEX@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostHandle@DXGKEYEDMUTEX@@QEAAII@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?VmBusSendDestroyKeyedMutex@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXGKEYEDMUTEX::DestroyHandle(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  struct DXGPROCESS *Current; // rbx
  _QWORD *v4; // r8
  unsigned int v5; // eax
  DXGKEYEDMUTEX *v6; // rdi
  int HostHandle; // ebp
  int v8; // ebx
  struct DXGGLOBAL *Global; // rax
  _BYTE v11[32]; // [rsp+50h] [rbp-28h] BYREF

  v2 = a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( !Current )
  {
    WdLogSingleEntry1(1LL, 3978LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 3978LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v11, Current);
  v4 = (_QWORD *)((char *)Current + 280);
  v5 = (v2 >> 6) & 0xFFFFFF;
  if ( v5 < *((_DWORD *)Current + 74)
    && ((v2 >> 25) & 0x60) == (*(_BYTE *)(*v4 + 16LL * v5 + 8) & 0x60)
    && (*(_DWORD *)(*v4 + 16LL * v5 + 8) & 0x1F) == 9
    && (v6 = *(DXGKEYEDMUTEX **)(*v4 + 16LL * v5)) != 0LL )
  {
    HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)Current + 280), v2);
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v11);
    if ( *((_BYTE *)v6 + 176) )
    {
      HostHandle = DXGKEYEDMUTEX::GetHostHandle(v6, v2);
      if ( HostHandle )
      {
        v8 = *((_DWORD *)Current + 126);
        Global = DXGGLOBAL::GetGlobal();
        DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyKeyedMutex(*((DXG_GUEST_GLOBAL_VMBUS **)Global + 214), v8, HostHandle);
        DXGKEYEDMUTEX::FreeHostHandle(v6, v2);
      }
    }
    DXGKEYEDMUTEX::ReleaseReference(v6);
    return 1;
  }
  else
  {
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v11);
    return 0;
  }
}
