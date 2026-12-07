/*
 * XREFs of ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ?AppendPtr@?$CDPA_Base@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAAJPEAUIFilterCondition@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFilterConditionCategorizer::AppendFilterCondition(HDPA *this, struct IFilterCondition *a2)
{
  int appended; // ebx
  struct IFilterCondition *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !a2 || (appended = SHResolveFilterCondition(a2, &v5), appended >= 0) )
  {
    appended = -2147024882;
    if ( this[19] || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 19, 8) )
    {
      appended = CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::AppendPtr(this + 19, v5);
      if ( appended >= 0 && v5 )
      {
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v5 + 8LL))(v5);
      }
    }
    SafeRelease<IFilterCondition>((__int64 *)&v5);
  }
  return (unsigned int)appended;
}
