/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180086D58
 * Callers:
 *     ?LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180102D40 (-LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010725C (-LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012070C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004E750 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180086068 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AE508 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F385C (--1RegistryKey@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppContainerRegistration::LookupStringValue(
        struct _GUID *a1,
        void *const a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct Common::StringBuffer *a5)
{
  int StringValue; // ebx
  int v10; // [rsp+38h] [rbp-11h]
  HKEY hKey[2]; // [rsp+48h] [rbp-1h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v13[3]; // [rsp+60h] [rbp+17h] BYREF
  int v14; // [rsp+78h] [rbp+2Fh]
  __int64 v15; // [rsp+80h] [rbp+37h]
  char v16; // [rsp+88h] [rbp+3Fh]
  struct _GUID **v17; // [rsp+90h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+57h]
  struct _GUID *v19; // [rsp+A8h] [rbp+5Fh] BYREF

  v19 = a1;
  v13[0] = 0LL;
  v13[2] = 0LL;
  v14 = 0;
  v15 = 0LL;
  v12 = off_1801AE078;
  v13[1] = &v12;
  v16 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  hKey[0] = 0LL;
  v17 = &v19;
  StringValue = AppContainerRegistration::OpenAppContainerKey(v19, a2, hKey);
  if ( StringValue < 0 )
  {
    if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey[0]);
  }
  else
  {
    StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)hKey, a3, a4, a5, 0LL);
    if ( StringValue < 0 )
    {
      v10 = a4;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x154,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)StringValue,
        (int)"Name %ws len %u",
        (const char *)a3,
        v10);
      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)hKey);
    }
    else
    {
      if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey[0]);
      StringValue = 0;
    }
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  return (unsigned int)StringValue;
}
