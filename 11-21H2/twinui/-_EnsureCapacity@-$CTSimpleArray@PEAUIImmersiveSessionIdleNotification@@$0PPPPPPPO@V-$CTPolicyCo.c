/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x1800677A0
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18001C9E0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Advise@?$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QEAAJPEAUIImmersiveShellHookNotificationInternal@@PEAK@Z @ 0x1800493AC (-Advise@-$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QEAAJPEAUIImmersiveShellHookN.c)
 *     ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1800782D0 (-Advise@-$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotif.c)
 *     ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindowMessageNotificationInternal@@PEAK@Z @ 0x1803E4D54 (-Advise@-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindow.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180068460 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        void *a3)
{
  int v4; // r8d
  unsigned __int64 v5; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v4 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v4 = 0;
    if ( a2 > v5 )
    {
      v7 = 2 * v5;
      if ( !is_mul_ok(v5, 2uLL) )
        return (unsigned int)-2147024362;
      v8 = v5;
      v9 = v5 + 4096;
      if ( v8 <= 0x1000 )
        v9 = v7;
      if ( a2 > v9 )
      {
        v9 = a2;
      }
      else if ( v9 > 0xFFFFFFFE )
      {
        v9 = 4294967294LL;
      }
      v10 = 0LL;
      if ( is_mul_ok(v9, 8uLL) )
      {
        v4 = CTCoAllocPolicy::Realloc(&v10, (v9 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v9, &v10);
        if ( v4 >= 0 )
        {
          *(_QWORD *)a1 = v10;
          *(_QWORD *)(a1 + 24) = v9;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v4;
}
