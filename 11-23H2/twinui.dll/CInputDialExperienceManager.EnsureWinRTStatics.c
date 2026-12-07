/*
 * XREFs of ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0CJsonSerializerHelper@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@Windows@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::EnsureWinRTStatics(CInputDialExperienceManager *this)
{
  __int64 *v2; // rax
  __int64 *v3; // rbx
  CInputDialExperienceManager *v4; // rcx
  int PropertyValueStaticInterface; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 *v9; // [rsp+30h] [rbp+8h] BYREF
  char *v10; // [rsp+38h] [rbp+10h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    360,
    "EnsureWinRTStatics");
  AcquireSRWLockExclusive((PSRWLOCK)this + 71);
  v10 = (char *)this + 568;
  if ( !*((_QWORD *)this + 49) )
  {
    v2 = (__int64 *)operator new(0x10uLL);
    v9 = v2;
    if ( v2 )
    {
      v2 = (__int64 *)CJsonSerializerHelper::CJsonSerializerHelper((CJsonSerializerHelper *)v2);
    }
    v9 = v2;
    std::unique_ptr<CJsonSerializerHelper>::operator=((__int64 **)this + 49, &v9);
    v3 = v9;
    if ( v9 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9 + 1);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3);
      operator delete((__int64)v3);
    }
  }
  if ( !*((_QWORD *)this + 47) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
    PropertyValueStaticInterface = CInputDialExperienceManager::GetPropertyValueStaticInterface(
                                     v4,
                                     (struct Windows::Foundation::IPropertyValueStatics **)this + 47);
    if ( PropertyValueStaticInterface < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        373LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)PropertyValueStaticInterface,
        v7);
    }
  }
  if ( this != (CInputDialExperienceManager *)-568LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 71);
  }
  return 0LL;
}
