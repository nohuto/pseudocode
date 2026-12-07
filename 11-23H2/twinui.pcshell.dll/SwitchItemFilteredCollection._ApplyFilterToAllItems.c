/*
 * XREFs of ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ
 * Callers:
 *     ?SetActiveTabFilter@SwitchItemFilteredCollection@@UEAAJXZ
 *     ?SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@@Z
 *     ?SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z
 *     ?SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationService@@PEAUIVirtualDesktop@@@Z
 *     ?SetWindowFilter@SwitchItemFilteredCollection@@UEAAJXZ
 *     ?SetWindowTabFilter@SwitchItemFilteredCollection@@UEAAJXZ
 * Callees:
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z
 *     ?GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SwitchItemFilteredCollection::_ApplyFilterToAllItems(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v8; // r14d
  PVOID v9; // rdi
  __int64 (__fastcall *v10)(PVOID, _QWORD, GUID *, struct IObservableItem **); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v12; // [rsp+50h] [rbp+20h] BYREF
  struct IObservableItem *v13; // [rsp+58h] [rbp+28h] BYREF

  Ptr = this[3].Ptr;
  while ( 1 )
  {
    LODWORD(Ptr) = (_DWORD)Ptr - 1;
    if ( (int)Ptr < 0 )
    {
      break;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
    v3 = ObservableObjectArray::GetAt(
           (ObservableObjectArray *)this,
           (unsigned int)Ptr,
           &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
           (void **)&v13);
    v4 = v3;
    if ( v3 < 0 )
    {
      v6 = 364LL;
      goto LABEL_10;
    }
    v3 = SwitchItemFilteredCollection::_ApplyFilterToItem(this, (struct IUnknown *)v13, 1u);
    v4 = v3;
    if ( v3 < 0 )
    {
      v6 = 365LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
  }
  v5 = (*(__int64 (__fastcall **)(PVOID, unsigned int *))(*(_QWORD *)this[23].Ptr + 24LL))(this[23].Ptr, &v12);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      372LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      (const char *)(unsigned int)v5);
    return v4;
  }
  v8 = 0;
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = 0LL;
      v9 = this[23].Ptr;
      v10 = *(__int64 (__fastcall **)(PVOID, _QWORD, GUID *, struct IObservableItem **))(*(_QWORD *)v9 + 32LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
      v3 = v10(v9, v8, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, &v13);
      v4 = v3;
      if ( v3 < 0 )
      {
        break;
      }
      v3 = SwitchItemFilteredCollection::_ApplyFilterToItem(this, (struct IUnknown *)v13, 1u);
      v4 = v3;
      if ( v3 < 0 )
      {
        v6 = 377LL;
        goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
      if ( ++v8 >= v12 )
      {
        return 0LL;
      }
    }
    v6 = 376LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
    return v4;
  }
  return 0LL;
}
