/*
 * XREFs of ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z
 * Callers:
 *     ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 * Callees:
 *     ?GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall UserAssistImpl::GetCachedUserAssist(UserAssistImpl *this, const struct _GUID *a2)
{
  struct IShellUserAssist *v3; // rbx
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IShellUserAssist *UserAssistWorker; // [rsp+38h] [rbp+10h] BYREF

  UserAssistWorker = UserAssistImpl::GetUserAssistWorker(this, a2);
  v3 = UserAssistWorker;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&UserAssistWorker);
  v4 = 0;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&UserAssistWorker);
    *(_QWORD *)this = v3;
  }
  else
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      122LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)0x80004005LL);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&UserAssistWorker);
  return v4;
}
