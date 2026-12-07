/*
 * XREFs of ?Initialize@CCompositor@@IEAAJXZ
 * Callers:
 *     ?Create@CCompositor@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??1?$com_ptr_t@UICompositor@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CoinitializeWrapper@CCompositor@@AEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CCompositor::Initialize(CCompositor *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int ActivationFactory; // eax
  __int64 v5; // rcx
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, CCompositor *, GUID *, char *); // r14
  char *v10; // rsi
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, char *); // rsi
  __int64 v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = CCompositor::CoinitializeWrapper(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      46LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v19 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Composition.Compositor",
    0x22u,
    0x21u);
  ActivationFactory = RoGetActivationFactory(v21, (__int64)&GUID_00000035_0000_0000_c000_000000000046, (__int64)&v19);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v16 = 50LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_14;
  }
  v5 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  ActivationFactory = MilCompositionEngine_CreateChannel(0LL, (__int64)this + 24);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v16 = 66LL;
    goto LABEL_20;
  }
  v18 = 0LL;
  v6 = *v19;
  v18 = 0LL;
  v7 = (*v6)(v19, &GUID_22118adf_23f1_4801_bcfa_66cbf48cc51b, &v18);
  v3 = v7;
  if ( v7 < 0 )
  {
    v17 = 69LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositor.cpp",
      (const char *)(unsigned int)v7);
    wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>(&v18);
    goto LABEL_14;
  }
  v8 = v18;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, CCompositor *, GUID *, char *))(*(_QWORD *)v18 + 48LL);
  v10 = (char *)this + 40;
  v11 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v7 = v9(v8, 0LL, this, &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8, (char *)this + 40);
  v3 = v7;
  if ( v7 < 0 )
  {
    v17 = 72LL;
    goto LABEL_23;
  }
  wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>(&v18);
  v12 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))v10;
  v13 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, char *))v10;
  v14 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  ActivationFactory = v13(v12, &GUID_e01eb649_787e_4560_b398_0de7a2065d8b, (char *)this + 32);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v16 = 76LL;
    goto LABEL_20;
  }
  v3 = 0;
LABEL_14:
  wil::com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositor,wil::err_returncode_policy>((__int64 *)&v19);
  return v3;
}
