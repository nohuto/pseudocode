/*
 * XREFs of ?GetSettingsAppAumid@@YAJPEAPEAG@Z
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 */

__int64 __fastcall GetSettingsAppAumid(unsigned __int16 **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  v1 = SHRegAllocData(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\SystemSettings",
         L"SystemSettingsAUMID",
         2u,
         (void **)a1);
  v2 = v1;
  if ( v1 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    358LL,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
