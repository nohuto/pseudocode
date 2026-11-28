/*
 * XREFs of _lambda_4bc311bacd5bdae8189d0b01f03805cb_::operator() @ 0x1802F04B0
 * Callers:
 *     wistd::__function::__func__lambda_4bc311bacd5bdae8189d0b01f03805cb__void___cdecl(unsigned_short_const___unsigned___int64)_::operator() @ 0x1802F0A50 (wistd--__function--__func__lambda_4bc311bacd5bdae8189d0b01f03805cb__void___cdecl(un_ea_1802F0A50.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180002AB0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@de.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F52C (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1802F01A0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@_ea_1802F01A0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802F0420 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 */

void __fastcall lambda_4bc311bacd5bdae8189d0b01f03805cb_::operator()(
        void *a1,
        char *a2,
        unsigned __int64 a3,
        __int64 a4)
{
  const char *v6; // r9
  const char *v7; // r9
  PVOID v8; // rbx
  void *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID Context; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    Context = a1;
    if ( a3 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
        1u,
        a3,
        a4);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &Context,
        a2,
        a3,
        v6);
      v8 = Context;
      if ( Context )
      {
        Context = 0LL;
        QueueUserWorkItem(
          (LPTHREAD_START_ROUTINE)lambda_8410849b06fa7a8aa0bdf3abcd982d17_::_lambda_invoker_cdecl_,
          v8,
          0x10u);
      }
      else
      {
        wil::details::in1diag3::_Log_NullAlloc(
          retaddr,
          (void *)0x75,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v7);
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
        (DirectUI **)&Context,
        v9);
    }
  }
}
