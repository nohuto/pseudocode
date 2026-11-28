/*
 * XREFs of ??1CControlPanelEnum@@AEAA@XZ @ 0x180102E88
 * Callers:
 *     ?Release@CControlPanelEnum@@UEAAKXZ @ 0x180102E40 (-Release@CControlPanelEnum@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18009E2FC (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CControlPanelEnum::~CControlPanelEnum(CControlPanelEnum *this)
{
  struct _DPA *v2; // rcx
  __int64 v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CControlPanelEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CControlPanelEnum::`vftable'{for `IPrivateEnumFlags'};
  CPLD_Destroy((struct _DSA **)this + 10);
  CPLD_Destroy((struct _DSA **)this + 15);
  v2 = (struct _DPA *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, ControlPanelEnum_ReleaseModuleReference, 0LL);
    *((_QWORD *)this + 21) = 0LL;
  }
  v3 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = (struct _DPA *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<CPLMODULE,CTContainer_PolicyUnOwned<CPLMODULE>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 21) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 21) = 0LL;
  }
}
