/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindowMessageNotificationInternal@@PEAK@Z @ 0x1803E4D54
 * Callers:
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1803E4ECC (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x1800677A0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int v6; // edi
  void *v7; // r8
  unsigned __int64 i; // r9
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rdx

  *a3 = 0;
  v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
         a1,
         5uLL,
         a3);
  if ( v6 >= 0 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v9 = (_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( !*v9 )
      {
        if ( v9 )
          *v9 = a2;
        *a3 = i;
LABEL_14:
        ++*(_DWORD *)(a1 + 32);
        ++*a3;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        return (unsigned int)v6;
      }
    }
    v10 = *(_QWORD *)(a1 + 8);
    v6 = 0;
    if ( v10 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                 a1,
                 v10 + 1,
                 v7),
          v6 >= 0) )
    {
      v11 = ++*(_QWORD *)(a1 + 8);
      v12 = (_QWORD *)(*(_QWORD *)a1 + 8 * (v11 - 1));
      if ( v12 )
      {
        *v12 = a2;
        v11 = *(_QWORD *)(a1 + 8);
      }
      *a3 = v11 - 1;
      goto LABEL_14;
    }
  }
  return (unsigned int)v6;
}
