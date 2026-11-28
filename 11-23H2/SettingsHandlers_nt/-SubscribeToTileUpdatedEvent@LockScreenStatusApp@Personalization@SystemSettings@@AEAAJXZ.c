/*
 * XREFs of ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x1801264F4
 * Callers:
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x180123674 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettingsTileData@lockframework@@PEAVWeakRef@01@@Z @ 0x1801221E4 (--$AsWeak@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettings.c)
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable_____lambda_1a55196a1ba512a5c717280844fcb83e___ @ 0x1801227E8 (wil--MakeAgileCallbackNoThrow_Windows--Foundation--ITypedEventHandler_lockframework--LockScreenS.c)
 *     _lambda_1a55196a1ba512a5c717280844fcb83e_::_lambda_1a55196a1ba512a5c717280844fcb83e_ @ 0x180122AC4 (_lambda_1a55196a1ba512a5c717280844fcb83e_--_lambda_1a55196a1ba512a5c717280844fcb83e_.c)
 *     _lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_ @ 0x180122F0C (_lambda_f4ed575c103dd845ddad89a584309d6f_--__lambda_f4ed575c103dd845ddad89a584309d6f_.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180123240 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent(
        SystemSettings::Personalization::LockScreenStatusApp *this)
{
  __int64 *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v16; // [rsp+40h] [rbp+10h] BYREF
  __int64 *v17; // [rsp+48h] [rbp+18h] BYREF

  v16 = 0LL;
  v17 = &v16;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
  v3 = Microsoft::WRL::AsWeak<lockframework::ILockScreenSettingsTileData>(
         *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34),
         v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v3);
    v5 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return v4;
  }
  v7 = lambda_1a55196a1ba512a5c717280844fcb83e_::_lambda_1a55196a1ba512a5c717280844fcb83e_(v14, &v16, (__int64)this);
  wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable_____lambda_1a55196a1ba512a5c717280844fcb83e___(
    (__int64 *)&v17,
    (__int64)v7);
  lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(v14);
  v8 = v17;
  if ( !v17 )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
    v9 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return v4;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 34) + 88LL))(
          *((_QWORD *)this + 34),
          v17,
          (char *)this + 280);
  v11 = v10;
  if ( v10 >= 0 )
  {
    (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v10);
    (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
    v12 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v11;
  }
}
