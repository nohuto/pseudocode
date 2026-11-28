/*
 * XREFs of ?Release@CPenWorkspaceExperienceManager@@UEAAKXZ @ 0x180073160
 * Callers:
 *     ?Release@CPenWorkspaceExperienceManager@@W7EAAKXZ @ 0x1800E6A70 (-Release@CPenWorkspaceExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBA@EAAKXZ @ 0x1800E6A90 (-Release@CPenWorkspaceExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBI@EAAKXZ @ 0x1800E6AB0 (-Release@CPenWorkspaceExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WCA@EAAKXZ @ 0x1800E6AD0 (-Release@CPenWorkspaceExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WCI@EAAKXZ @ 0x1800E6AF0 (-Release@CPenWorkspaceExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WDA@EAAKXZ @ 0x1800E6B10 (-Release@CPenWorkspaceExperienceManager@@WDA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WDI@EAAKXZ @ 0x1800E6B30 (-Release@CPenWorkspaceExperienceManager@@WDI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WEA@EAAKXZ @ 0x1800E6B50 (-Release@CPenWorkspaceExperienceManager@@WEA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WEI@EAAKXZ @ 0x1800E6B70 (-Release@CPenWorkspaceExperienceManager@@WEI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WFA@EAAKXZ @ 0x1800E6B90 (-Release@CPenWorkspaceExperienceManager@@WFA@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::Release(CPenWorkspaceExperienceManager *this)
{
  signed __int64 v1; // rdx
  signed __int32 v2; // r8d
  unsigned __int32 v3; // ebx
  bool v5; // zf
  signed __int64 v6; // rax

  v1 = *((_QWORD *)this + 12);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 12, v1 - 1, v1);
    v5 = v1 == v6;
    v1 = v6;
    if ( v5 )
      goto LABEL_6;
  }
  do
    v2 = *(_DWORD *)(2 * v1 + 0x10);
  while ( v2 != 0x7FFFFFFF && v2 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v2 - 1, v2) );
  v3 = v2 - 1;
LABEL_6:
  if ( !v3 )
  {
    if ( this )
      (*(void (__fastcall **)(CPenWorkspaceExperienceManager *, __int64))(*(_QWORD *)this + 88LL))(this, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
