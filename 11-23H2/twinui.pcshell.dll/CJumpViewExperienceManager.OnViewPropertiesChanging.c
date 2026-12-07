/*
 * XREFs of ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1RoVariant@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NXZ
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 *     ?IsShowingOnHover@CJumpViewExperienceManager@@AEAA_NXZ
 *     ?Release@HString@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?StartMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CJumpViewExperienceManager::OnViewPropertiesChanging(
        HSTRING *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, struct IInspectable **); // rdi
  HSTRING_HEADER *v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int String; // eax
  bool IsShowingOnHover; // al
  char *v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  int v24; // eax
  int v25; // eax
  __int64 v26; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v27; // [rsp+28h] [rbp-58h] BYREF
  struct IInspectable *v28; // [rsp+30h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-48h] BYREF
  int v30; // [rsp+40h] [rbp-40h]
  _QWORD *v31; // [rsp+48h] [rbp-38h] BYREF
  int v32; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v33; // [rsp+58h] [rbp-28h] BYREF
  __int64 v34; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v26 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4,
         &v26);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = CJumpViewExperienceManager::EnsureWindowPosition((CJumpViewExperienceManager *)(this - 8), a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 715LL;
      goto LABEL_5;
    }
    v31 = 0LL;
    v32 = 0;
    v7 = v26;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(*(_QWORD *)v26 + 48LL);
    v27 = &v31;
    v28 = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v33,
           (const WCHAR **)&JumpViewExperienceEvents::Param_Title);
    v5 = v8(v7, v9[1].Reserved.Reserved1, &v28);
    v34 = 0LL;
    v10 = v27;
    RoVariant::RoVariant((RoVariant *)&v29, v28);
    v11 = *v10;
    *v10 = v29;
    v29 = v11;
    LODWORD(v11) = *((_DWORD *)v10 + 2);
    *((_DWORD *)v10 + 2) = v30;
    v30 = v11;
    RoVariant::~RoVariant((RoVariant *)&v29);
    if ( v5 < 0 )
    {
      v15 = (unsigned int)v5;
      v16 = 718LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)v15);
LABEL_20:
      RoVariant::~RoVariant((RoVariant *)&v31);
      goto LABEL_21;
    }
    if ( v31 )
    {
      v27 = v31;
      LODWORD(v28) = v32;
      Microsoft::WRL::Wrappers::HString::Release(this + 45);
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v27, this + 45);
      v5 = String;
      if ( String < 0 )
      {
        v15 = (unsigned int)String;
        v16 = 721LL;
        goto LABEL_11;
      }
    }
    if ( *((_BYTE *)this + 456) )
    {
      *((_BYTE *)this + 456) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl,
             v12,
             v13,
             v14) )
      {
        IsShowingOnHover = CJumpViewExperienceManager::IsShowingOnHover((CJumpViewExperienceManager *)(this - 8));
        v19 = (char *)(this + 11);
        if ( IsShowingOnHover )
        {
          v20 = CSingleViewShellExperience::Show(
                  (__int64)v19,
                  (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
          v21 = v20;
          if ( v20 < 0 )
          {
            v5 = -2147467259;
            if ( v20 == -2147467259 )
            {
              goto LABEL_20;
            }
            v22 = 739LL;
LABEL_28:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v22,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
              (const char *)v21);
            v5 = v21;
            goto LABEL_20;
          }
          CJumpViewExperienceManager::StartMouseHoverHook((CJumpViewExperienceManager *)(this - 8));
        }
        else
        {
          v24 = CSingleViewShellExperience::Show(
                  (__int64)v19,
                  *((_BYTE *)this + 457) == 0
                ? (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4
                : 0);
          v21 = v24;
          if ( v24 < 0 )
          {
            v5 = -2147467259;
            if ( v24 == -2147467259 )
            {
              goto LABEL_20;
            }
            v22 = 745LL;
            goto LABEL_28;
          }
        }
      }
      else
      {
        v25 = CSingleViewShellExperience::Show(
                (__int64)(this + 11),
                *((_BYTE *)this + 457) == 0 ? (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4 : 0);
        v21 = v25;
        if ( v25 < 0 )
        {
          v5 = -2147467259;
          if ( v25 == -2147467259 )
          {
            goto LABEL_20;
          }
          v22 = 751LL;
          goto LABEL_28;
        }
      }
    }
    v5 = 0;
    goto LABEL_20;
  }
  v6 = 699LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_21:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v26);
  return (unsigned int)v5;
}
