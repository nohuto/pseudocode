/*
 * XREFs of ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1RoVariant@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NXZ
 *     ?CalcWindowPosition@CJumpViewExperienceManager@@CAJUtagRECT@@UtagPOINT@@HHW4HorizontalAlignment@Xaml@UI@Windows@@W4VerticalAlignment@567@AEAU2@@Z
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z
 *     ?GetMonitorInformation@CJumpViewExperienceManager@@AEBAJUtagPOINT@@AEAUtagRECT@@AEAIAEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z
 *     ?IsShowingOnHover@CJumpViewExperienceManager@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByDPI@ExperienceManagerUtils@@YAXAEBUSize@Foundation@Windows@@HAEAH1@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CJumpViewExperienceManager::EnsureWindowPosition(
        CJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  int v5; // edi
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, struct IInspectable **); // rdi
  HSTRING_HEADER *v10; // rax
  struct tagPOINT *v11; // rbx
  struct tagPOINT v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int Point; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v18; // rax
  _DWORD *Reserved1; // rbx
  void **v20; // rcx
  int Int32; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v24; // rax
  _DWORD *v25; // rbx
  void **v26; // rcx
  int v27; // eax
  int MonitorInformation; // eax
  __int128 v29; // xmm6
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  int *v34; // r9
  enum EDGEUI_TRAYSTUCKPLACE *v36; // [rsp+28h] [rbp-A9h]
  __int64 v37; // [rsp+30h] [rbp-A1h]
  void *v38; // [rsp+48h] [rbp-89h] BYREF
  int v39; // [rsp+50h] [rbp-81h]
  void **v40; // [rsp+58h] [rbp-79h] BYREF
  struct IInspectable *v41; // [rsp+60h] [rbp-71h] BYREF
  int v42[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v43; // [rsp+70h] [rbp-61h] BYREF
  struct tagPOINT v44; // [rsp+78h] [rbp-59h] BYREF
  LONG x; // [rsp+80h] [rbp-51h]
  unsigned int v46; // [rsp+88h] [rbp-49h] BYREF
  int v47; // [rsp+8Ch] [rbp-45h] BYREF
  HSTRING_HEADER v48; // [rsp+98h] [rbp-39h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-21h]
  struct tagRECT v50; // [rsp+B8h] [rbp-19h] BYREF
  HSTRING_HEADER v51; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v52; // [rsp+E0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  if ( !*((_QWORD *)a2 + 3) )
  {
    return 0LL;
  }
  v43 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4,
         &v43);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 963LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)v6);
    goto LABEL_32;
  }
  v38 = 0LL;
  v39 = 0;
  v8 = v43;
  v9 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(*(_QWORD *)v43 + 48LL);
  v40 = &v38;
  v41 = 0LL;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          &v48,
          (const WCHAR **)&JumpViewExperienceEvents::Param_Position);
  v5 = v9(v8, v10[1].Reserved.Reserved1, &v41);
  v49 = 0LL;
  v11 = (struct tagPOINT *)v40;
  RoVariant::RoVariant((RoVariant *)&v44, v41);
  v12 = *v11;
  *v11 = v44;
  v44 = v12;
  v12.x = v11[1].x;
  v11[1].x = x;
  x = v12.x;
  RoVariant::~RoVariant((RoVariant *)&v44);
  if ( v5 >= 0 )
  {
    v48.Reserved.Reserved1 = v38;
    *(_DWORD *)&v48.Reserved.Reserved2[8] = v39;
    Point = RoVariant::Accessor::GetPoint((RoVariant::Accessor *)&v48, (struct Windows::Foundation::Point *)v42);
    v5 = Point;
    if ( Point < 0 )
    {
      v13 = (unsigned int)Point;
      v14 = 969LL;
      goto LABEL_12;
    }
    v44.x = (int)*(float *)v42;
    v44.y = (int)*(float *)&v42[1];
    RoVariant::~RoVariant((RoVariant *)&v38);
    v38 = 0LL;
    v39 = 0;
    v16 = v43;
    v17 = *(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v43 + 48LL);
    v48.Reserved.Reserved1 = &v38;
    *(_QWORD *)&v48.Reserved.Reserved2[8] = 0LL;
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v51,
            (const WCHAR **)&JumpViewExperienceEvents::Param_HorizontalAlign);
    v5 = v17(v16, v18[1].Reserved.Reserved1, &v48.Reserved.Reserved2[8]);
    v52 = 0LL;
    Reserved1 = v48.Reserved.Reserved1;
    RoVariant::RoVariant((RoVariant *)&v40, *(struct IInspectable **)&v48.Reserved.Reserved2[8]);
    v20 = *(void ***)Reserved1;
    *(_QWORD *)Reserved1 = v40;
    v40 = v20;
    LODWORD(v20) = Reserved1[2];
    Reserved1[2] = (_DWORD)v41;
    LODWORD(v41) = (_DWORD)v20;
    RoVariant::~RoVariant((RoVariant *)&v40);
    if ( v5 < 0 )
    {
      v13 = (unsigned int)v5;
      v14 = 978LL;
      goto LABEL_12;
    }
    v48.Reserved.Reserved1 = v38;
    *(_DWORD *)&v48.Reserved.Reserved2[8] = v39;
    Int32 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&v48, v42);
    v5 = Int32;
    if ( Int32 < 0 )
    {
      v13 = (unsigned int)Int32;
      v14 = 981LL;
      goto LABEL_12;
    }
    RoVariant::~RoVariant((RoVariant *)&v38);
    v38 = 0LL;
    v39 = 0;
    v22 = v43;
    v23 = *(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v43 + 48LL);
    v48.Reserved.Reserved1 = &v38;
    *(_QWORD *)&v48.Reserved.Reserved2[8] = 0LL;
    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v51,
            (const WCHAR **)&JumpViewExperienceEvents::Param_VerticalAlign);
    v5 = v23(v22, v24[1].Reserved.Reserved1, &v48.Reserved.Reserved2[8]);
    v52 = 0LL;
    v25 = v48.Reserved.Reserved1;
    RoVariant::RoVariant((RoVariant *)&v40, *(struct IInspectable **)&v48.Reserved.Reserved2[8]);
    v26 = *(void ***)v25;
    *(_QWORD *)v25 = v40;
    v40 = v26;
    LODWORD(v26) = v25[2];
    v25[2] = (_DWORD)v41;
    LODWORD(v41) = (_DWORD)v26;
    RoVariant::~RoVariant((RoVariant *)&v40);
    if ( v5 < 0 )
    {
      v13 = (unsigned int)v5;
      v14 = 988LL;
      goto LABEL_12;
    }
    v48.Reserved.Reserved1 = v38;
    *(_DWORD *)&v48.Reserved.Reserved2[8] = v39;
    v27 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&v48, v42);
    v5 = v27;
    if ( v27 < 0 )
    {
      v13 = (unsigned int)v27;
      v14 = 991LL;
      goto LABEL_12;
    }
    RoVariant::~RoVariant((RoVariant *)&v38);
    MonitorInformation = CJumpViewExperienceManager::GetMonitorInformation(
                           this,
                           v44,
                           (struct tagRECT *)&v48,
                           &v46,
                           (CJumpViewExperienceManager *)((char *)this + 496));
    v5 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v6 = (unsigned int)MonitorInformation;
      v7 = 1000LL;
      goto LABEL_31;
    }
    v29 = *(_OWORD *)&v48.Reserved.Reserved1;
    *(_OWORD *)((char *)this + 524) = *(_OWORD *)&v48.Reserved.Reserved1;
    ExperienceManagerUtils::ScaleByDPI(
      (struct CSingleViewShellExperience *)((char *)a2 + 44),
      (const struct Windows::Foundation::Size *)v46,
      &v47,
      v42);
    if ( v47 <= 0 || v42[0] <= 0 )
    {
      v5 = -2147024809;
      v6 = 2147942487LL;
      v7 = 1010LL;
      goto LABEL_31;
    }
    *(_OWORD *)&v48.Reserved.Reserved1 = v29;
    v30 = CJumpViewExperienceManager::CalcWindowPosition(
            (int *)&v48,
            *(_QWORD *)&v44,
            v47,
            v42[0],
            (__int64)v36,
            v37,
            &v50);
    v5 = v30;
    if ( v30 < 0 )
    {
      v6 = (unsigned int)v30;
      v7 = 1013LL;
      goto LABEL_31;
    }
    v31 = CSingleViewShellExperience::SetPosition(a2, &v50);
    v5 = v31;
    if ( v31 < 0 )
    {
      v6 = (unsigned int)v31;
      v7 = 1014LL;
      goto LABEL_31;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl,
           v32,
           v33,
           v34) )
    {
      if ( CJumpViewExperienceManager::IsShowingOnHover(this) )
      {
        *(struct tagRECT *)((char *)&g_hoverState + 4) = v50;
      }
    }
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v43);
    return 0LL;
  }
  v13 = (unsigned int)v5;
  v14 = 966LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    (const char *)v13);
  RoVariant::~RoVariant((RoVariant *)&v38);
LABEL_32:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v43);
  return (unsigned int)v5;
}
