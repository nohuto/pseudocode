/*
 * XREFs of ?SubscribeToServices@InteractionTracker@SnapInteraction@@QEAAJPEAUISnapComponent@@PEAUIApplicationViewCollection@@@Z
 * Callers:
 *     ?SubscribeToServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?copy_ref@?$com_ptr@UIApplicationViewCollection@@@winrt@@AEAAXPEAUIApplicationViewCollection@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapInteraction::InteractionTracker::SubscribeToServices(
        SnapInteraction::InteractionTracker *this,
        struct ISnapComponent *a2,
        struct IApplicationViewCollection *a3)
{
  signed int v5; // eax
  struct ISnapComponent **v6; // rbx
  struct ISnapComponent *v7; // rcx
  signed int v8; // eax

  winrt::com_ptr<IApplicationViewCollection>::copy_ref((__int64 *)this + 5, (__int64)a3);
  v5 = (*(__int64 (__fastcall **)(_QWORD, SnapInteraction::InteractionTracker *, char *))(**((_QWORD **)this + 5) + 96LL))(
         *((_QWORD *)this + 5),
         this,
         (char *)this + 48);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  v6 = (struct ISnapComponent **)((char *)this + 56);
  v7 = (struct ISnapComponent *)*((_QWORD *)this + 7);
  if ( v7 != a2 )
  {
    if ( v7 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this + 7);
    }
    *v6 = a2;
    v7 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ISnapComponent *))(*(_QWORD *)a2 + 8LL))(a2);
      v7 = *v6;
    }
  }
  v8 = (*(__int64 (__fastcall **)(struct ISnapComponent *, unsigned __int64, char *))(*(_QWORD *)v7 + 64LL))(
         v7,
         ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
         (char *)this + 64);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  return 0LL;
}
