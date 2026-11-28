/*
 * XREFs of ?QueueNotification@CNotificationDispatcherBase@@UEAAJPEAUIDispatchNotification@@@Z @ 0x1805A4E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800364CC (-InternalAddRef@-$ComPtr@UIActivationViewSwitcher@ViewManagement@UI@Windows@@@WRL@Microsoft@@IEB.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1802ED8B4 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CNotificationDispatcherBase::QueueNotification(
        CNotificationDispatcherBase *this,
        struct IDispatchNotification *a2)
{
  RTL_SRWLOCK *v2; // rbp
  unsigned int v5; // r15d
  __int64 v6; // rdx
  int v7; // esi
  __int64 *v8; // rdx
  struct IDispatchNotification *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  v5 = 0;
  if ( *((_BYTE *)this + 32) && *((_QWORD *)this + 2) )
  {
    v10 = a2;
    Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IActivationViewSwitcher>::InternalAddRef((__int64 *)&v10);
    v6 = *((_QWORD *)this + 6);
    v7 = 0;
    if ( v6 == *((_QWORD *)this + 8)
      && (v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64)this + 40,
                 v6 + 1),
          v7 < 0)
      || (++*((_QWORD *)this + 6),
          v5 = v7,
          (v8 = (__int64 *)(*((_QWORD *)this + 5) + 8 * (*((_QWORD *)this + 6) - 1LL))) == 0LL)
      || (*v8 = 0LL, v8 == (__int64 *)&v10) )
    {
      v5 = v7;
      if ( a2 )
        (*(void (__fastcall **)(struct IDispatchNotification *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    else
    {
      *v8 = (__int64)a2;
    }
    if ( v7 >= 0 )
      PostMessageW(*((HWND *)this + 2), 0x400u, 0LL, 0LL);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v5;
}
