/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QEAAJPEAUIImmersiveShellHookNotificationInternal@@PEAK@Z @ 0x1800493AC
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x180049160 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x1800677A0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveShellHookNotificationInternal>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edi
  unsigned __int64 i; // r9
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rdx

  *a3 = 0;
  v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
         a1,
         5LL);
  if ( v6 >= 0 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v8 = (_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( !*v8 )
      {
        if ( v8 )
          *v8 = a2;
        *a3 = i;
LABEL_10:
        ++*(_DWORD *)(a1 + 32);
        ++*a3;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        return (unsigned int)v6;
      }
    }
    v9 = *(_QWORD *)(a1 + 8);
    v6 = 0;
    if ( v9 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                 a1,
                 v9 + 1),
          v6 >= 0) )
    {
      v10 = ++*(_QWORD *)(a1 + 8);
      v11 = (_QWORD *)(*(_QWORD *)a1 + 8 * (v10 - 1));
      if ( v11 )
      {
        *v11 = a2;
        v10 = *(_QWORD *)(a1 + 8);
      }
      *a3 = v10 - 1;
      goto LABEL_10;
    }
  }
  return (unsigned int)v6;
}
