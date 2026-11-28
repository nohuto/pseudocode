/*
 * XREFs of ?QueueNotification@CNotificationDispatcherBase@@UEAAJPEAUIDispatchNotification@@@Z @ 0x180652510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF56C (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x18065245C (-InternalAddRef@-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEB.c)
 */

__int64 __fastcall CNotificationDispatcherBase::QueueNotification(
        CNotificationDispatcherBase *this,
        struct IDispatchNotification *a2)
{
  RTL_SRWLOCK *v2; // rbp
  unsigned int v5; // r15d
  __int64 v6; // rdx
  int v7; // esi
  struct IDispatchNotification *v8; // rax
  __int64 *v9; // rdx
  struct IDispatchNotification *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  v5 = 0;
  if ( *((_BYTE *)this + 32) && *((_QWORD *)this + 2) )
  {
    v11 = a2;
    Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef((__int64 *)&v11);
    v6 = *((_QWORD *)this + 6);
    v7 = 0;
    if ( v6 == *((_QWORD *)this + 8)
      && (v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)this + 40,
                 v6 + 1),
          v8 = a2,
          v7 < 0)
      || (++*((_QWORD *)this + 6),
          v5 = v7,
          v9 = (__int64 *)(*((_QWORD *)this + 5) - 8LL + 8LL * *((_QWORD *)this + 6)),
          v8 = a2,
          !v9)
      || (*v9 = 0LL, v9 == (__int64 *)&v11) )
    {
      v5 = v7;
      if ( v8 )
        (*(void (__fastcall **)(struct IDispatchNotification *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    else
    {
      *v9 = (__int64)a2;
    }
    if ( v7 >= 0 )
      PostMessageW(*((HWND *)this + 2), 0x400u, 0LL, 0LL);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v5;
}
