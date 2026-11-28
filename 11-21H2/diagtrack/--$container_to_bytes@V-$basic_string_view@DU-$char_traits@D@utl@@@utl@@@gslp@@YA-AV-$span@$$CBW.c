/*
 * XREFs of ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@Z @ 0x18027ADA4
 * Callers:
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x18027B594 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??$as_bytes@$$CBD$0?0@gsl@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@0@V?$span@$$CBD$0?0@0@@Z @ 0x180129BB0 (--$as_bytes@$$CBD$0-0@gsl@@YA-AV-$span@$$CBW4byte@gsl@@$0-0@0@V-$span@$$CBD$0-0@0@@Z.c)
 */

_QWORD *__fastcall gslp::container_to_bytes<utl::basic_string_view<char,utl::char_traits<char>>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  gsl::details::extent_type<-1>::extent_type<-1>(v7, a2[1]);
  if ( v7[0] == -1 || !v2 && v7[0] )
  {
    _o_terminate(v5, v4);
    __debugbreak();
    JUMPOUT(0x18027AE0ALL);
  }
  v7[1] = v2;
  gsl::as_bytes<char const,-1>(a1, v7);
  return a1;
}
