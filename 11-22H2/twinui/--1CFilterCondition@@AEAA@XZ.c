/*
 * XREFs of ??1CFilterCondition@@AEAA@XZ @ 0x18031EE8C
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180323360 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18005ACB0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18005B080 (DPA_Destroy.c)
 *     DllRelease @ 0x180073B90 (DllRelease.c)
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z @ 0x1802F7618 (--$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilterCondition::~CFilterCondition(CFilterCondition *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  *((_QWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  v2 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFilterCondition>, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  SysFreeString(*((BSTR *)this + 3));
  SysFreeString(*((BSTR *)this + 4));
  SafeRelease<ICondition>((__int64 *)this + 8);
  DllRelease();
  v3 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 9) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
}
