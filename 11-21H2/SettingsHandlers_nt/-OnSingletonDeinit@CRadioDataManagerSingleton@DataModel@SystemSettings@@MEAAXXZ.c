/*
 * XREFs of ?OnSingletonDeinit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18017CAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( *((_DWORD *)this + 50) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 48LL))(*((_QWORD *)this + 24));
    *((_DWORD *)this + 50) = 0;
  }
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    *((_QWORD *)this + 23) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
