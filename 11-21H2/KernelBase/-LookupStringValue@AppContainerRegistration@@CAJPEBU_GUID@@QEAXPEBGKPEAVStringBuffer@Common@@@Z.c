/*
 * XREFs of ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001803C
 * Callers:
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180017F78 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x1800AFE44 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1800B064C (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800181E4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180018698 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180018FF0 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18001DAA0 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 */

__int64 __fastcall AppContainerRegistration::LookupStringValue(
        struct _GUID *a1,
        void *const a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct Common::StringBuffer *a5)
{
  int StringValue; // ebx
  int v10; // [rsp+30h] [rbp-50h]
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v13[24]; // [rsp+58h] [rbp-28h] BYREF
  int v14; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  struct _GUID *v16; // [rsp+90h] [rbp+10h] BYREF

  v16 = a1;
  v12[0] = &off_180181248;
  v12[1] = &v16;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)v12,
    0LL,
    1);
  hKey = 0LL;
  StringValue = AppContainerRegistration::OpenAppContainerKey(v16, a2, (struct Common::RegistryKey *)&hKey);
  if ( StringValue >= 0 )
  {
    StringValue = Common::RegistryKey::GetStringValue((Common::RegistryKey *)&hKey, a3, a4, a5, 0LL);
    if ( StringValue < 0 )
    {
      v10 = a4;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x12D,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)StringValue,
        (unsigned __int64)"Name %ws len %u",
        (const char *)a3,
        v10);
    }
    else
    {
      StringValue = 0;
    }
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return (unsigned int)StringValue;
}
