/*
 * XREFs of ??1UserCache@UserHelpers@@EEAA@XZ @ 0x180036E18
 * Callers:
 *     ??_GUserCache@UserHelpers@@EEAAPEAXI@Z @ 0x1802924A0 (--_GUserCache@UserHelpers@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004D41C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18008E818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800B320C (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UserHelpers::UserCache::~UserCache(UserHelpers::UserCache *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  int v4; // eax
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  int v7; // eax
  HSTRING v8; // rcx
  volatile signed __int32 *v9; // rdi
  unsigned __int64 v10; // rdx
  void *v11; // rcx
  volatile signed __int32 *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  __int64 v17; // [rsp+50h] [rbp+28h] BYREF
  __int64 v18; // [rsp+58h] [rbp+30h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp+38h] BYREF
  void *Block; // [rsp+68h] [rbp+40h] BYREF

  *(_QWORD *)this = &UserHelpers::UserCache::`vftable';
  v2 = (_QWORD *)((char *)this + 144);
  if ( *((_QWORD *)this + 17) )
  {
    v3 = *v2;
    v17 = 0LL;
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
      v3,
      &GUID_155eb23b_242a_45e0_a2e9_3171fc6a7fbb,
      &v17);
    if ( v17 )
    {
      v4 = (*((__int64 (__fastcall **)(__int64, _QWORD))this + 19))(v17, *((_QWORD *)this + 17));
      if ( v4 < 0 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x8C8,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
          (const char *)(unsigned int)v4,
          v15);
    }
    *((_QWORD *)this + 17) = 0LL;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset(v2);
    *((_QWORD *)this + 19) = 0LL;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v17);
  }
  if ( *v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 16LL))(*v2);
  v5 = (_QWORD *)((char *)this + 120);
  if ( *((_QWORD *)this + 14) )
  {
    v6 = *v5;
    v18 = 0LL;
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
      v6,
      &GUID_155eb23b_242a_45e0_a2e9_3171fc6a7fbb,
      &v18);
    if ( v18 )
    {
      v7 = (*((__int64 (__fastcall **)(__int64, _QWORD))this + 16))(v18, *((_QWORD *)this + 14));
      if ( v7 < 0 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x8C8,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
          (const char *)(unsigned int)v7,
          v15);
    }
    *((_QWORD *)this + 14) = 0LL;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((char *)this + 120);
    *((_QWORD *)this + 16) = 0LL;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v18);
  }
  if ( *v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 16LL))(*v5);
  v8 = (HSTRING)*((_QWORD *)this + 13);
  if ( v8 )
    WindowsDeleteString(v8);
  v9 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v9 && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v9);
  }
  v10 = *((_QWORD *)this + 10);
  if ( v10 > 7 )
  {
    v11 = (void *)*((_QWORD *)this + 7);
    v19 = 2 * v10 + 2;
    Block = v11;
    if ( v19 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v19);
      v11 = Block;
    }
    operator delete(v11);
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 7LL;
  *((_WORD *)this + 28) = 0;
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v12 && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v12);
  }
  v13 = *((_QWORD *)this + 2);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  v14 = *((_QWORD *)this + 1);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
}
