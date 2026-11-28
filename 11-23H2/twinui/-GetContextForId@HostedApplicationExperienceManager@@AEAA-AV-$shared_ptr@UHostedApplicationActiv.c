/*
 * XREFs of ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18017ECAC
 * Callers:
 *     ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18017EF10 (-GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18017F5E0 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180182A24 (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180182BAC (-_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewMa.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@AEBV01@@Z @ 0x1801009D8 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x18017B180 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall HostedApplicationExperienceManager::GetContextForId(__int64 a1, __int64 *a2, int a3)
{
  __int64 *v6; // rbp
  __int64 *i; // rbx
  int **v8; // rax
  int v9; // r14d
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rdx
  char v12; // bl
  __int64 v13; // rcx
  std::_Ref_count_base *v15[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-28h]

  v6 = *(__int64 **)(a1 + 224);
  for ( i = *(__int64 **)(a1 + 216); i != v6; i += 2 )
  {
    v8 = (int **)std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
                   &v16,
                   i);
    v9 = **v8;
    v10 = (std::_Ref_count_base *)v8[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v9 == a3 )
      break;
  }
  if ( i == *(__int64 **)(a1 + 224) )
  {
    *(_OWORD *)v15 = 0LL;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>((__int64)v15);
    v11 = (__int64 *)v15;
    v12 = 5;
  }
  else
  {
    v11 = std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
            &v16,
            i);
    v12 = 6;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a2 != v11 )
  {
    a2[1] = v11[1];
    v11[1] = 0LL;
    v13 = *a2;
    *a2 = *v11;
    *v11 = v13;
  }
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
  }
  if ( (v12 & 1) != 0 && v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  return a2;
}
