/*
 * XREFs of ?Release@CCommandStateBase@@UEAAKXZ @ 0x180028840
 * Callers:
 *     ?Release@CCommandStateBase@@WBA@EAAKXZ @ 0x1801392E0 (-Release@CCommandStateBase@@WBA@EAAKXZ.c)
 *     ?Release@CCommandStateBase@@WBI@EAAKXZ @ 0x180139300 (-Release@CCommandStateBase@@WBI@EAAKXZ.c)
 *     COpenSearchViewSiteState_CreateInstance @ 0x1802BD690 (COpenSearchViewSiteState_CreateInstance.c)
 *     CPlayCommandState_CreateInstance @ 0x1802BD8E0 (CPlayCommandState_CreateInstance.c)
 *     CSyncCommandState_CreateInstance @ 0x1802BDC80 (CSyncCommandState_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandStateBase::Release(CCommandStateBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CCommandStateBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
