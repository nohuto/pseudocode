/*
 * XREFs of ?ValidateActivationAndBroadcastChanged@CImmersiveMode@@UEAAXW4ZBID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GZBAND_NOTIFICATION_DATA@@QEAAPEAXI@Z
 *     ?_ScheduleListenerNotification@CImmersiveMode@@AEAAXXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

void __fastcall CImmersiveMode::ValidateActivationAndBroadcastChanged(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int v5; // eax
  _DWORD *v6; // rcx
  int v7; // r14d
  ZBAND_NOTIFICATION_DATA *v8; // rcx
  int v9; // eax

  v4 = (_RTL_CRITICAL_SECTION *)((a1 + 96) & -(__int64)(a1 != 88));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4, 1);
  v6 = *(_DWORD **)(a1 + 264);
  v7 = v5;
  if ( v6 )
  {
    if ( *v6 != a2 && *v6 )
    {
      v9 = 0;
      if ( a2 != *(_DWORD *)(a1 + 160) )
      {
        v9 = a2;
      }
      *v6 = v9;
    }
    v8 = *(ZBAND_NOTIFICATION_DATA **)(a1 + 264);
    if ( *(_DWORD *)v8 )
    {
      *(_DWORD *)(a1 + 160) = *(_DWORD *)v8;
    }
    if ( *(_DWORD *)v8 && *((_QWORD *)v8 + 1) )
    {
      CImmersiveMode::_ScheduleListenerNotification((CImmersiveMode *)(a1 - 88));
    }
    else
    {
      if ( v8 )
      {
        ZBAND_NOTIFICATION_DATA::`scalar deleting destructor'(v8);
      }
      *(_QWORD *)(a1 + 264) = 0LL;
    }
  }
  if ( v7 >= 0 )
  {
    LeaveCriticalSection(v4);
  }
}
