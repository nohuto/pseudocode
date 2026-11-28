/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData___lockframework::ILockScreenSettingsTileData____IInspectable___::_)(lockframework::ILockScreenSettingsTileData___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable____Microsoft::WRL::FtmBase___lambda_75bfa672818868a6a3a532fa21db9897___1_lockframework::ILockScreenSettingsTileData___IInspectable___::Invoke @ 0x180114F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180113460 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x1801151F0 (-OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData___lockframework::ILockScreenSettingsTileData____IInspectable___::___lockframework::ILockScreenSettingsTileData___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable____Microsoft::WRL::FtmBase___lambda_75bfa672818868a6a3a532fa21db9897___1_lockframework::ILockScreenSettingsTileData___IInspectable___::Invoke(
        __int64 a1)
{
  __int64 v1; // rsi
  int v2; // edi
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi
  wil::details::in1diag3 *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+18h] BYREF

  v1 = a1 + 64;
  v12 = 0LL;
  v13 = 0LL;
  v2 = Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)(a1 + 64), (__int64 *)&v13);
  v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
  if ( v2 >= 0 )
  {
    if ( v13 )
    {
      v4 = **v13;
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v2 = v4(v3, &GUID_989cf24a_b405_4403_8c1c_887ae20410cd, &v12);
      v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v13;
    }
    else
    {
      v2 = -2147467259;
    }
  }
  if ( v3 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v3)[2])(v3);
  }
  v5 = retaddr;
  if ( v2 >= 0 )
  {
    v8 = SystemSettings::Personalization::LockScreenStatusApp::OnTileUpdated(*(SystemSettings::Personalization::LockScreenStatusApp **)(v1 + 8));
    v5 = retaddr;
    if ( v8 >= 0 )
      goto LABEL_14;
    v6 = (unsigned int)v8;
    v7 = 166LL;
  }
  else
  {
    v6 = (unsigned int)v2;
    v7 = 164LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v5,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)v6);
LABEL_14:
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
