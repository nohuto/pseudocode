/*
 * XREFs of ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18014D7B0
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18014E984 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18014F2F0 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x180149964 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@AEBV01@@Z @ 0x18014A1C8 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall HostedApplicationExperienceManager::GetContextForView(__int64 a1, __int64 *a2, struct IUnknown *a3)
{
  __int64 *v6; // r14
  __int64 *i; // rsi
  bool v8; // r15
  std::_Ref_count_base *v9; // rcx
  __int64 *v10; // rdx
  char v11; // bl
  __int64 v12; // rcx
  std::_Ref_count_base *v14[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-38h]
  _QWORD *v17; // [rsp+88h] [rbp+10h]

  v6 = *(__int64 **)(a1 + 224);
  for ( i = *(__int64 **)(a1 + 216); i != v6; i += 2 )
  {
    v17 = std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
            v14,
            i);
    v8 = (unsigned int)SHIsSameObject(*(struct IUnknown **)(*v17 + 40LL), a3) != 0;
    v9 = (std::_Ref_count_base *)v17[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v8 )
      break;
  }
  if ( i == *(__int64 **)(a1 + 224) )
  {
    *(_OWORD *)v14 = 0LL;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>((__int64)v14);
    v10 = (__int64 *)v14;
    v11 = 5;
  }
  else
  {
    v10 = std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
            &v15,
            i);
    v11 = 6;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a2 != v10 )
  {
    a2[1] = v10[1];
    v10[1] = 0LL;
    v12 = *a2;
    *a2 = *v10;
    *v10 = v12;
  }
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
  }
  if ( (v11 & 1) != 0 && v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  return a2;
}
