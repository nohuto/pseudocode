/*
 * XREFs of __FC_Report @ 0x1800EA970
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z @ 0x1800E2F78 (--0-$function@$$A6AJAEAV-$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z.c)
 *     ??R?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@wistd@@QEBAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@1@@Z @ 0x1800E3A08 (--R-$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z@wistd@@QEB.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FeatureTuningAPI@@@details@wil@@QEAA_NXZ @ 0x1800E6194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FeatureTuningAPI@@@d_ea_1800E6194.c)
 */

char __fastcall _FC_Report(int a1, int a2, int a3, __int64 a4, char a5, __int64 a6)
{
  char result; // al
  __int64 v11; // rbx
  int v12; // [rsp+30h] [rbp-B8h]
  int v13; // [rsp+38h] [rbp-B0h]
  int v14; // [rsp+40h] [rbp-A8h]
  __int64 v15; // [rsp+50h] [rbp-98h]
  _BYTE v16[128]; // [rsp+60h] [rbp-88h] BYREF

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FeatureTuningAPI>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_FeatureTuningAPI>::GetImpl'::`2'::impl);
  if ( result )
  {
    result = fc::details::g_config;
    v11 = *(_QWORD *)(fc::details::g_config + 72);
    if ( *(_QWORD *)(v11 + 856) )
    {
      v15 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
              (__int64)v16,
              v11 + 864);
      return wistd::function<void (unsigned int,enum __FC_Report_Kind,unsigned int,char const *,long,unsigned int,char const *,char const *,void *,wistd::function<long (unsigned int)>)>::operator()(
               v11 + 744,
               a1,
               a2,
               a3,
               a4,
               a5,
               v12,
               v13,
               v14,
               a6,
               v15);
    }
  }
  return result;
}
