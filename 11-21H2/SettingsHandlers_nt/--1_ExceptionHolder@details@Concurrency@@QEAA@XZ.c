/*
 * XREFs of ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x18005C7BC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@U_ExceptionHolder@details@Concurrency@@@std@@EEAAXXZ @ 0x1800629A0 (-_Destroy@-$_Ref_count_obj2@U_ExceptionHolder@details@Concurrency@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Concurrency::details::_ExceptionHolder::~_ExceptionHolder(char **this)
{
  char *v2; // rcx

  if ( !*(_DWORD *)this )
  {
    __debugbreak();
    Concurrency::details::_ReportUnobservedException((Concurrency::details *)this);
  }
  v2 = this[4];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (this[6] - v2) & 0xFFFFFFFFFFFFFFF8uLL);
    this[4] = 0LL;
    this[5] = 0LL;
    this[6] = 0LL;
  }
  __ExceptionPtrDestroy(this + 1);
}
