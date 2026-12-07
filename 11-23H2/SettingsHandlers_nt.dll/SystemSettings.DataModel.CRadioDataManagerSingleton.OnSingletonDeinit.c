/*
 * XREFs of ?OnSingletonDeinit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  __int64 *v1; // rdi

  v1 = (__int64 *)((char *)this + 192);
  if ( *((_DWORD *)this + 50) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 48LL))(*v1);
    *((_DWORD *)this + 50) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
}
