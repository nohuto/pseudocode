/*
 * XREFs of ?OnViewPropertiesChanging@CPeopleBarJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 *     ??1RoVariant@@QEAA@XZ
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionJumpView@CPeopleBarJumpViewExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPeopleBarJumpViewExperienceManager::OnViewPropertiesChanging(
        CPeopleBarJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, PCWSTR, char *); // rbx
  PCWSTR StringRawBuffer; // rax
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  int v11; // edi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID, struct IInspectable **); // rdi
  HSTRING_HEADER *v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int String; // eax
  __int64 v20; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v21; // [rsp+28h] [rbp-58h] BYREF
  struct IInspectable *v22; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v23; // [rsp+38h] [rbp-48h] BYREF
  int v24; // [rsp+40h] [rbp-40h]
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  int v26; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v27; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( *((_QWORD *)a2 + 3) )
  {
    *((_DWORD *)this + 76) = (int)*((float *)a2 + 11);
    *((_DWORD *)this + 77) = (int)*((float *)a2 + 12);
    v4 = *((_QWORD *)this + 28);
    v5 = *(__int64 (__fastcall **)(__int64, PCWSTR, char *))(*(_QWORD *)v4 + 112LL);
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    v7 = v5(v4, StringRawBuffer, (char *)this + 272);
    if ( v7 < 0 )
    {
      v8 = 264LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    v7 = CPeopleBarJumpViewExperienceManager::PositionJumpView((struct tagRECT *)this - 3);
    if ( v7 < 0 )
    {
      v8 = 265LL;
      goto LABEL_4;
    }
    v20 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4,
            &v20);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        268LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
      return (unsigned int)v11;
    }
    v23 = 0LL;
    v24 = 0;
    v12 = v20;
    v13 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(*(_QWORD *)v20 + 48LL);
    v21 = &v23;
    v22 = 0LL;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)&off_1807F43B0);
    v11 = v13(v12, v14[1].Reserved.Reserved1, &v22);
    v28 = 0LL;
    v15 = v21;
    RoVariant::RoVariant((RoVariant *)&v25, v22);
    v16 = *v15;
    *v15 = v25;
    v25 = v16;
    LODWORD(v16) = *((_DWORD *)v15 + 2);
    *((_DWORD *)v15 + 2) = v26;
    v26 = v16;
    RoVariant::~RoVariant((RoVariant *)&v25);
    if ( v11 < 0 )
    {
      v17 = (unsigned int)v11;
      v18 = 271LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
        (const char *)v17);
      RoVariant::~RoVariant((RoVariant *)&v23);
      goto LABEL_18;
    }
    if ( v23 )
    {
      v21 = v23;
      LODWORD(v22) = v24;
      WindowsDeleteString(*((HSTRING *)this + 39));
      *((_QWORD *)this + 39) = 0LL;
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v21, (HSTRING *)this + 39);
      v11 = String;
      if ( String < 0 )
      {
        v18 = 274LL;
LABEL_16:
        v17 = (unsigned int)String;
        goto LABEL_17;
      }
    }
    String = CSingleViewShellExperience::Show(
               (__int64)this + 8,
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4);
    v11 = String;
    if ( String < 0 )
    {
      v18 = 277LL;
      goto LABEL_16;
    }
    RoVariant::~RoVariant((RoVariant *)&v23);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
  }
  return 0LL;
}
