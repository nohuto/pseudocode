/*
 * XREFs of ?TryAddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 * Callers:
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

void __fastcall __noreturn SystemSettings::Personalization::ThemeHelper::TryAddThemeToCollection(
        wil::details *a1,
        RTL_SRWLOCK **a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v7; // rdi
  volatile signed __int64 *v8; // rdx
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  volatile signed __int64 *v11; // [rsp+58h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::__private_IsEnabled(a1);
  v6 = *a2 + 16;
  v7 = *a2 + 17;
  if ( LODWORD(v6->Ptr) == 1 )
  {
    if ( SLODWORD(v7->Ptr) >= 0 )
    {
      ++LODWORD(v7->Ptr);
    }
  }
  else
  {
    AcquireSRWLockShared(*a2 + 17);
  }
  if ( v6 )
  {
    if ( LODWORD(v6->Ptr) == 1 )
    {
      --LODWORD(v7->Ptr);
    }
    else
    {
      ReleaseSRWLockShared(v7);
    }
  }
  v8 = (volatile signed __int64 *)*a2;
  v11 = v8;
  if ( v8 )
  {
    v9 = *((_QWORD *)v8 + 11);
    while ( v9 >= 0 )
    {
      if ( (_DWORD)v9 != 0x7FFFFFFF )
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange64(v8 + 11, v9 + 1, v9);
        if ( v10 != v9 )
        {
          continue;
        }
      }
      goto LABEL_16;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v9 + 16), (volatile int *)v8);
  }
LABEL_16:
  SystemSettings::Personalization::ThemeHelper::AddThemeToCollection((HSTRING)a1, &v11, a3);
}
