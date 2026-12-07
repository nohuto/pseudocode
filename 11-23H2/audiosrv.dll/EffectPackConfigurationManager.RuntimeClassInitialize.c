/*
 * XREFs of ?RuntimeClassInitialize@EffectPackConfigurationManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VEffectPackConfigurationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVEffectPackConfigurationManager@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall EffectPackConfigurationManager::RuntimeClassInitialize(__int64 pv)
{
  int v2; // eax
  unsigned int v3; // ebx
  _TP_WORK *ThreadpoolWork; // rax
  const char *v5; // r9
  _TP_WORK *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RegisterForMediaCallback(0x400000LL, pv);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      149LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else
  {
    *(_BYTE *)(pv + 56) = 1;
    ThreadpoolWork = CreateThreadpoolWork(
                       lambda_04dd0c052ec9b666fe3270ea37415371_::_lambda_invoker_cdecl_,
                       (PVOID)pv,
                       0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      (_TP_WORK **)(pv + 88),
      ThreadpoolWork);
    v6 = *(_TP_WORK **)(pv + 88);
    if ( v6 )
    {
      SubmitThreadpoolWork(v6);
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x9C,
               (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
               v5);
    }
  }
}
