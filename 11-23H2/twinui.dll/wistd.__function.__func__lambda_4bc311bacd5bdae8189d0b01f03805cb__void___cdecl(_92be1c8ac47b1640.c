/*
 * XREFs of wistd::__function::__func__lambda_4bc311bacd5bdae8189d0b01f03805cb__void___cdecl(unsigned_short_const___unsigned___int64)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall wistd::__function::__func__lambda_4bc311bacd5bdae8189d0b01f03805cb__void___cdecl_unsigned_short_const___unsigned___int64__::operator()(
        void *a1,
        char **a2,
        unsigned __int64 *a3,
        int *a4)
{
  char *v4; // rdi
  unsigned __int64 v5; // rbx
  const char *v6; // r9
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID Context; // [rsp+30h] [rbp+8h] BYREF

  Context = a1;
  v4 = *a2;
  if ( *a2 )
  {
    v5 = *a3;
    if ( *a3 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
        1u,
        (__int64)a3,
        a4);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &Context,
        v4,
        v5,
        v6);
      if ( Context )
      {
        QueueUserWorkItem(
          (LPTHREAD_START_ROUTINE)lambda_8410849b06fa7a8aa0bdf3abcd982d17_::_lambda_invoker_cdecl_,
          Context,
          0x10u);
      }
      else
      {
        wil::details::in1diag3::_Log_NullAlloc(
          retaddr,
          117LL,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v7);
      }
    }
  }
}
