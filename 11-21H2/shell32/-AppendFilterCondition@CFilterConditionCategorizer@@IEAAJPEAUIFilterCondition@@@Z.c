/*
 * XREFs of ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z @ 0x180289588
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x18028B9D0 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006F548 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800ECD80 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAAJPEAUIFilterCondition@@PEAH@Z @ 0x1801F2F94 (-AppendPtr@-$CDPA_Base@UIFilterCondition@@V-$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QE.c)
 *     ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z @ 0x18028DB20 (-SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z.c)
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
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    SafeRelease<IFilterCondition>((__int64 *)&v5);
  }
  return (unsigned int)appended;
}
