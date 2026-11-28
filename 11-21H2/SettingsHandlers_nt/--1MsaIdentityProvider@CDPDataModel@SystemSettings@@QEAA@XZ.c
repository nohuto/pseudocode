/*
 * XREFs of ??1MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x18009B404
 * Callers:
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009B2C0 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::CDPDataModel::FixMsa::Invoke_::_1_::dtor$1 @ 0x18023E28E (_SystemSettings--CDPDataModel--FixMsa--Invoke_--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::~MsaIdentityProvider(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v2 = (void *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v3 = (void *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  v5 = (void *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v6 = (void *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
