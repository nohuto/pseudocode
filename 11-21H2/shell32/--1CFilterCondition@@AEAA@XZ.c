/*
 * XREFs of ??1CFilterCondition@@AEAA@XZ @ 0x1801F2BF8
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x1801623A0 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z @ 0x1800B6C88 (--$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z.c)
 */

void __fastcall CFilterCondition::~CFilterCondition(CFilterCondition *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  *((_QWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  v2 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFilterCondition>, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  SysFreeString(*((BSTR *)this + 3));
  SysFreeString(*((BSTR *)this + 4));
  SafeRelease<ICondition>((__int64 *)this + 8);
  v3 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 9) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
}
