/*
 * XREFs of ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0d_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyGroupPolicy(
        CDefaultAssociationsProfileHandler *this,
        __int64 a2,
        __int64 a3)
{
  CDefaultAssociationsProfileHandler *v3; // rcx
  int v4; // ebx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start,
      a3,
      1u,
      &v6);
  }
  v6.Ptr = 0LL;
  v4 = SHRegAllocData(
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\System",
         L"DefaultAssociationsConfiguration",
         2u,
         (void **)&v6);
  if ( v4 < 0 )
  {
    if ( v4 == -2147024894 )
    {
      v4 = 0;
    }
  }
  else
  {
    v4 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(v3, (const unsigned __int16 *)v6.Ptr, 1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0d_EtwEventWriteTransfer(
      (__int64)v3,
      &Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Stop,
      (unsigned int)v4);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v6);
  return (unsigned int)v4;
}
