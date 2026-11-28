/*
 * XREFs of ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1805A4B90
 * Callers:
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x1805A4B14 (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1805A4F8C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
