/*
 * XREFs of ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 * Callers:
 *     ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 *     ?VmBusDestroyKeyedMutex@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyKeyedMutex
 *     DxgkOpenResourceFromNtHandleInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?SignalAbandonedInternal@DXGKEYEDMUTEX@@QEAAXIH@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGKEYEDMUTEX::DestroyLocal(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v4; // rdi
  unsigned int v5; // edx
  unsigned int v6; // r9d
  __int64 v7; // r8
  unsigned int v8; // ecx
  int v9; // ecx
  DXGKEYEDMUTEX *v11; // rsi
  unsigned int v12; // ecx
  __int64 v13; // rdx
  _BYTE v14[32]; // [rsp+50h] [rbp-28h] BYREF

  v2 = (unsigned int)a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  v4 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v14, Current);
  v5 = ((unsigned int)v2 >> 6) & 0xFFFFFF;
  v6 = (unsigned int)v2 >> 30;
  if ( v5 >= *((_DWORD *)v4 + 74)
    || (v7 = *((_QWORD *)v4 + 35), v8 = *(_DWORD *)(v7 + 16LL * v5 + 8), v6 != ((v8 >> 5) & 3))
    || (v8 & 0x2000) != 0
    || (v9 = v8 & 0x1F) == 0 )
  {
LABEL_9:
    WdLogSingleEntry2(3LL, v2, -1073741811LL);
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v14);
    return 3221225485LL;
  }
  if ( v9 != 9 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_9;
  }
  v11 = *(DXGKEYEDMUTEX **)(v7 + 16LL * v5);
  if ( !v11 )
  {
    goto LABEL_9;
  }
  if ( v5 < *((_DWORD *)v4 + 74) )
  {
    v12 = *(_DWORD *)(v7 + 16LL * v5 + 8);
    if ( v6 == ((v12 >> 5) & 3) && (v12 & 0x2000) == 0 && (v12 & 0x1F) != 0 )
    {
      *(_DWORD *)(v7 + 16 * (((unsigned __int64)(unsigned int)v2 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v14);
  DXGKEYEDMUTEX::SignalAbandonedInternal(v11, v2, 0);
  if ( !DXGKEYEDMUTEX::DestroyHandle((unsigned int)v2, v13) )
  {
    WdLogSingleEntry1(1LL, 3816LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bStatus", 3816LL, 0LL, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
