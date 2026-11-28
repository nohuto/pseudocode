/*
 * XREFs of ??$make_shared@U?$_Task_completion_event_impl@E@details@Concurrency@@$$V@std@@YA?AV?$shared_ptr@U?$_Task_completion_event_impl@E@details@Concurrency@@@0@XZ @ 0x180140C50
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180142A28 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Concurrency::details::_Task_completion_event_impl<unsigned char>,>(_QWORD *a1)
{
  char *v2; // rdi
  _QWORD *result; // rax

  v2 = (char *)operator new(0x68uLL);
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<Concurrency::details::_Task_completion_event_impl<unsigned char>>::`vftable';
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  *((_QWORD *)v2 + 5) = 0LL;
  *((_QWORD *)v2 + 6) = 0LL;
  *((_QWORD *)v2 + 7) = 0LL;
  *((_QWORD *)v2 + 8) = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(v2 + 40), 2);
  *((_QWORD *)v2 + 10) = 0LL;
  result = a1;
  *((_QWORD *)v2 + 11) = 0LL;
  *((_WORD *)v2 + 48) = 0;
  *a1 = v2 + 16;
  a1[1] = v2;
  return result;
}
