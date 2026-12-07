/*
 * XREFs of ?reset@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::reset()
{
  Microsoft::WRL::Details::WeakReferenceImpl *v0; // rcx
  __int64 result; // rax

  v0 = SystemSettings::DataModel::Details::s_handlersResourceMapCache;
  SystemSettings::DataModel::Details::s_handlersResourceMapCache = 0LL;
  if ( v0 )
  {
    return (*(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return result;
}
