/*
 * XREFs of ??1?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@UEAA@XZ @ 0x18002C41C
 * Callers:
 *     ??_E?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@UEAAPEAXI@Z @ 0x180030F80 (--_E-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@C.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Windows::Internal::GitPtr,2>::~GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Windows::Internal::GitPtr,2>(
        __int64 a1)
{
  void **result; // rax
  __int64 v3; // rcx

  result = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  *(_QWORD *)(a1 + 48) = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( *(_DWORD *)(a1 + 56) )
  {
    if ( *(int *)(a1 + 60) >= 0 )
      result = (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180348670 + 32LL))(qword_180348670);
    *(_DWORD *)(a1 + 56) = 0;
  }
  *(_DWORD *)(a1 + 44) = -1073741823;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
