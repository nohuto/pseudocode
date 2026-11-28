/*
 * XREFs of FC_Initialize @ 0x1800EA488
 * Callers:
 *     FeatureTuningInitializeGlobals @ 0x1800EA648 (FeatureTuningInitializeGlobals.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180003074 (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ??$InitGlobalWithStorage@V?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@4@@Z @ 0x1800E0764 (--$InitGlobalWithStorage@V-$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wi.c)
 *     ??$InitGlobalWithStorage@V?$vector_nothrow@I@fc@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$vector_nothrow@I@fc@@@Z @ 0x1800E0810 (--$InitGlobalWithStorage@V-$vector_nothrow@I@fc@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PE.c)
 *     ??$InitGlobalWithStorage@Vregistry_store@fc@@AEAV?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@AEAV?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@4@AEAV34@AEAV54@AEAV?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@4@AEAV?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@4@AEAV?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@4@AEAV?$function@$$A6AJI@Z@4@AEAV?$function@$$A6AX_K@Z@4@AEAV?$function@$$A6AJXZ@4@AEAV?$function@$$A6A_NAEBUexperiment@fc@@@Z@4@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVregistry_store@fc@@AEAV?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@AEAV?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@6@34AEAV?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@6@AEAV?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@6@AEAV?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@6@AEAV?$function@$$A6AJI@Z@6@AEAV?$function@$$A6AX_K@Z@6@AEAV?$function@$$A6AJXZ@6@AEAV?$function@$$A6A_NAEBUexperiment@fc@@@Z@6@@Z @ 0x1800E0870 (--$InitGlobalWithStorage@Vregistry_store@fc@@AEAV-$function@$$A6AJAEBV-$vector_nothrow@I@fc@@_K@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FeatureTuningAPI@@@details@wil@@QEAA_NXZ @ 0x1800E6194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FeatureTuningAPI@@@d_ea_1800E6194.c)
 */

__int64 __fastcall FC_Initialize(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r8

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FeatureTuningAPI>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_FeatureTuningAPI>::GetImpl'::`2'::impl) )
  {
    if ( a1 )
    {
      wil::details::InitGlobalWithStorage<fc::config_api<fc::registry_store>,fc::registry_store &>(a1);
      wil::details::InitGlobalWithStorage<fc::registry_store,wistd::function<long (fc::vector_nothrow<unsigned int> const &,unsigned __int64)> &,wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)> &,wistd::function<long (fc::vector_nothrow<unsigned int> const &,unsigned __int64)> &,wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)> &,wistd::function<long (fc::vector_nothrow<fc::change_sequence> const &,unsigned __int64)> &,wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)> &,wistd::function<void (unsigned int,enum __FC_Report_Kind,unsigned int,char const *,long,unsigned int,char const *,char const *,void *,wistd::function<long (unsigned int)>)> &,wistd::function<long (unsigned int)> &,wistd::function<void (unsigned __int64)> &,wistd::function<long (void)> &,wistd::function<bool (fc::experiment const &)> &>(
        a1,
        v19,
        v20,
        a4,
        a5,
        a6,
        a7,
        a8,
        a9,
        a2,
        a3,
        a10,
        a11,
        a12);
      v18 = a1;
    }
    else
    {
      wil::details::InitGlobalWithStorage<fc::registry_store,wistd::function<long (fc::vector_nothrow<unsigned int> const &,unsigned __int64)> &,wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)> &,wistd::function<long (fc::vector_nothrow<unsigned int> const &,unsigned __int64)> &,wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)> &,wistd::function<long (fc::vector_nothrow<fc::change_sequence> const &,unsigned __int64)> &,wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)> &,wistd::function<void (unsigned int,enum __FC_Report_Kind,unsigned int,char const *,long,unsigned int,char const *,char const *,void *,wistd::function<long (unsigned int)>)> &,wistd::function<long (unsigned int)> &,wistd::function<void (unsigned __int64)> &,wistd::function<long (void)> &,wistd::function<bool (fc::experiment const &)> &>(
        0,
        v16,
        v17,
        a4,
        a5,
        a6,
        a7,
        a8,
        a9,
        a2,
        a3,
        a10,
        a11,
        a12);
      wil::details::InitGlobalWithStorage<fc::config_api<fc::registry_store>,fc::registry_store &>(0);
      v18 = 0;
    }
    wil::details::InitGlobalWithStorage<fc::vector_nothrow<unsigned int>,>(v18);
  }
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a2);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a3);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a4);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a5);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a6);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a7);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a8);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a9);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a10);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a11);
  return wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a12);
}
