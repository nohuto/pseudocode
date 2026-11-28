/*
 * XREFs of ??0?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@XZ @ 0x1800FD538
 * Callers:
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@@Z @ 0x1800FC490 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ??$_Construct_in_place@U?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@$$V@std@@YAXAEAU?$_Task_completion_event_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@Z @ 0x1800FE928 (--$_Construct_in_place@U-$_Task_completion_event_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Mi.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0xA0uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::`vftable';
  std::_Construct_in_place<Concurrency::details::_Task_completion_event_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>,>(v3 + 4);
  *a1 = v3 + 4;
  result = a1;
  a1[1] = v3;
  return result;
}
