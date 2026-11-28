/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180012C00
 * Callers:
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000B010 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000DAD4 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 * Callees:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18000E068 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180015B84 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015BBC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002BF94 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___ @ 0x18015E178 (wil--details--ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___--_ThreadFailur.c)
 */

__int64 __fastcall AppContainerRegistration::LookupStringValue(
        struct _GUID *a1,
        void *const a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct Common::StringBuffer *a5)
{
  unsigned __int64 v5; // rdi
  int StringValue; // ebx
  int v10; // [rsp+30h] [rbp-50h]
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v13[24]; // [rsp+58h] [rbp-28h] BYREF
  int v14; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  struct _GUID *v16; // [rsp+90h] [rbp+10h] BYREF

  v16 = a1;
  v5 = a4;
  v12[0] = off_1801AE230;
  v12[1] = &v16;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)v12,
    0LL,
    1);
  hKey = 0LL;
  StringValue = AppContainerRegistration::OpenAppContainerKey(v16, a2, &hKey);
  if ( StringValue < 0 )
    goto LABEL_2;
  StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)&hKey, a3, v5, a5, 0LL);
  if ( StringValue < 0 )
  {
    v10 = v5;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x12D,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)StringValue,
      (int)"Name %ws len %u",
      (const char *)a3,
      v10);
LABEL_2:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&hKey);
    wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___(v12);
    return (unsigned int)StringValue;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return 0LL;
}
