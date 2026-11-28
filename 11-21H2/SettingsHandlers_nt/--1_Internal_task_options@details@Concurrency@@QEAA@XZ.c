/*
 * XREFs of ??1_Internal_task_options@details@Concurrency@@QEAA@XZ @ 0x18005C8B8
 * Callers:
 *     _Concurrency::details::_ThenImplOptions::_CreateOptions_::_1_::dtor$5 @ 0x18023AD4A (_Concurrency--details--_ThenImplOptions--_CreateOptions_--_1_--dtor$5.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Concurrency::details::_Internal_task_options::~_Internal_task_options(
        Concurrency::details::_Internal_task_options *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*((_QWORD *)this + 4) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
