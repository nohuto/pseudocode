/*
 * XREFs of ??$make_shared@V?$function@$$A6AXJ@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXJ@Z@std@@@0@$$QEAV?$function@$$A6AXJ@Z@0@@Z @ 0x18008284C
 * Callers:
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x180083060 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180084034 (-SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::make_shared<std::function<void (long)>,std::function<void (long)>>(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rdx
  _QWORD *result; // rax

  v4 = operator new(0x50uLL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<std::function<void (long)>>::`vftable';
  *((_QWORD *)v4 + 9) = 0LL;
  v5 = *(_QWORD *)(a2 + 56);
  if ( v5 )
  {
    if ( v5 == a2 )
    {
      *((_QWORD *)v4 + 9) = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 8LL))(v5, v4 + 4);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        a2,
        v6);
    }
    else
    {
      *((_QWORD *)v4 + 9) = v5;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  result = a1;
  *a1 = v4 + 4;
  a1[1] = v4;
  return result;
}
