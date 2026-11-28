/*
 * XREFs of ?reset@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18004E148
 * Callers:
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z @ 0x18002AD90 (-GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z.c)
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18002AF80 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z @ 0x18004D880 (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset()
{
  Microsoft::WRL::Details::WeakReferenceImpl *v0; // rcx
  __int64 result; // rax

  v0 = SystemSettings::DataModel::Details::s_handlersResourceMapCache;
  SystemSettings::DataModel::Details::s_handlersResourceMapCache = 0LL;
  if ( v0 )
    return (*(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v0 + 16LL))(v0);
  return result;
}
