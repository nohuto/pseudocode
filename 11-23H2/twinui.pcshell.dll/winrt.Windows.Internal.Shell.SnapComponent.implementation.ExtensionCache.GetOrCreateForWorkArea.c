/*
 * XREFs of ?GetOrCreateForWorkArea@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA?AUDesktopSnapLayoutManager@34567@AEBURect@Foundation@67@@Z
 * Callers:
 *     ?GetForWorkArea@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AUSnapLayoutManagerExtension@PlatformExtensions@4567@AEBURect@Foundation@67@@Z
 * Callees:
 *     ??$_Emplace_reallocate@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@?$vector@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@QEAAPEAU?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAU23@$$QEAU23@@Z
 *     ??$from_com_ref@AEBUDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXAEBUDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@1@@Z
 *     ??$make@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEBURect@Foundation@67@@winrt@@YA?A_PAEBURect@Foundation@Windows@0@@Z
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@@std@@V_lambda_ec733d4b7bc4a75c52677f9b176b6cf3_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@@0@V10@V10@V_lambda_ec733d4b7bc4a75c52677f9b176b6cf3_@@@Z
 *     ??$TryGetForWorkArea@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEAA?AUDesktopSnapLayoutManager@23456@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBURect@Foundation@56@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBURect@012@0@Z
 *     ?erase@?$vector@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@V?$allocator@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@@std@@@std@@@2@0@Z
 *     ?get@?$weak_ref@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=5
winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::GetOrCreateForWorkArea(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        float *a3)
{
  __int64 *v6; // rbx
  __int64 *v7; // r15
  __int64 *v8; // r8
  __int64 *v9; // rbx
  __int64 **v10; // rax
  __int64 v11; // r8
  winrt::Windows::Foundation::IUnknown *v12; // rax
  __int64 *v13; // rdx
  float *v14; // rax
  __int64 *v16; // [rsp+30h] [rbp-10h] BYREF
  float *v17; // [rsp+80h] [rbp+40h] BYREF
  winrt::Windows::Foundation::IUnknown *v18; // [rsp+88h] [rbp+48h]
  void (__fastcall ***v19)(_QWORD, __int64 *, __int64 *); // [rsp+98h] [rbp+58h] BYREF

  v18 = a2;
  *(_QWORD *)a2 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)a1);
  v6 = *(__int64 **)(a1 + 8);
  v7 = *(__int64 **)(a1 + 16);
  while ( 1 )
  {
    if ( v6 == v7 )
    {
      v17 = 0LL;
      goto LABEL_8;
    }
    winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager>::get(v6, &v17);
    if ( v17 )
    {
      break;
    }
LABEL_5:
    ++v6;
  }
  if ( !winrt::Windows::Foundation::operator==(v17 + 8, a3) )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
    goto LABEL_5;
  }
  v17 = (float *)v8;
LABEL_8:
  winrt::Windows::Foundation::IUnknown::operator=(a2, (winrt::Windows::Foundation::IUnknown *)&v17);
  if ( v17 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
  }
  if ( a1 )
  {
    ReleaseSRWLockShared((PSRWLOCK)a1);
  }
  if ( !*(_QWORD *)a2 )
  {
    winrt::make<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager,winrt::Windows::Foundation::Rect const &>(
      &v19,
      (const struct winrt::Windows::Foundation::Rect *)a3);
    AcquireSRWLockExclusive((PSRWLOCK)a1);
    v9 = *(__int64 **)(a1 + 16);
    v10 = std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager>>>>,_lambda_ec733d4b7bc4a75c52677f9b176b6cf3_>(
            (__int64 **)&v17,
            *(__int64 **)(a1 + 8),
            v9,
            0LL);
    std::vector<winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager>>::erase(
      a1 + 8,
      &v16,
      *v10,
      v9);
    v12 = (winrt::Windows::Foundation::IUnknown *)winrt::Windows::Internal::Shell::SnapComponent::implementation::ExtensionCache::TryGetForWorkArea<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>>(
                                                    a1,
                                                    &v17,
                                                    v11,
                                                    a3);
    winrt::Windows::Foundation::IUnknown::operator=(a2, v12);
    if ( v17 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
    }
    if ( !*(_QWORD *)a2 )
    {
      winrt::Windows::Foundation::IUnknown::operator=(a2, (winrt::Windows::Foundation::IUnknown *)&v19);
      v17 = 0LL;
      winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager>::from_com_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager const &>(
        (__int64 *)&v17,
        &v19);
      v13 = *(__int64 **)(a1 + 16);
      if ( v13 == *(__int64 **)(a1 + 24) )
      {
        std::vector<winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager>>::_Emplace_reallocate<winrt::weak_ref<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager>>(
          (__int64 **)(a1 + 8),
          v13,
          (__int64 *)&v17);
      }
      else
      {
        v14 = v17;
        v17 = 0LL;
        *v13 = (__int64)v14;
        *(_QWORD *)(a1 + 16) += 8LL;
      }
      if ( v17 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v17);
      }
    }
    if ( a1 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)a1);
    }
    if ( v19 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v19);
    }
  }
  return a2;
}
