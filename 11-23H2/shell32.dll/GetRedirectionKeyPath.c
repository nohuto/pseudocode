/*
 * XREFs of ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z
 *     ??1OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetRedirectionKeyPath(const unsigned __int16 *a1, const unsigned __int16 *a2, char **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rax
  unsigned __int16 *v9; // rbx
  unsigned __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  int v14; // [rsp+20h] [rbp-58h]
  SIZE_T cb; // [rsp+30h] [rbp-48h] BYREF
  void *v16; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a3 = 0LL;
  LODWORD(cb) = 0;
  if ( (unsigned int)GetPersistedRegistryLocationW((__int64)a1, (__int64)a2, (__int64)a3, 0LL, (__int64)&cb) == 234 )
  {
    v8 = CoTaskMemAlloc((unsigned int)cb);
    v16 = v8;
    v9 = (unsigned __int16 *)v8;
    if ( v8
      && !(unsigned int)GetPersistedRegistryLocationW((__int64)a1, (__int64)a2, (__int64)v8, (unsigned int)cb, 0LL) )
    {
      v16 = 0LL;
      *a3 = (char *)v9;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v16);
  }
  if ( *a3 )
  {
    return 0LL;
  }
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a2[v10] );
  v11 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a2, v10, v14, a3);
  v12 = v11;
  if ( v11 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    46LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\OobeRedirectionKeyHelper.h",
    (const char *)(unsigned int)v11);
  return v12;
}
