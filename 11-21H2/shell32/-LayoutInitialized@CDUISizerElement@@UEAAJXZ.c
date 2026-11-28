/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x18005B3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetReservedMasterId@CDUISizerElement@@QEAAGXZ @ 0x18005B114 (-GetReservedMasterId@CDUISizerElement@@QEAAGXZ.c)
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ @ 0x18005B174 (-_GetPolicyState@CDUISizerElement@@AEAA-AW4POLICYSTATE@@XZ.c)
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ @ 0x18005B214 (-_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ.c)
 *     ?GetReservedTargetId@CDUISizerElement@@QEAAGXZ @ 0x18005B300 (-GetReservedTargetId@CDUISizerElement@@QEAAGXZ.c)
 *     ?GetTargetId@CDUISizerElement@@QEAAGXZ @ 0x18005B360 (-GetTargetId@CDUISizerElement@@QEAAGXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18005B698 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?GetPrioritySizerId@CDUISizerElement@@QEAAGXZ @ 0x18005BB28 (-GetPrioritySizerId@CDUISizerElement@@QEAAGXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18005E6D8 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x18005E868 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  CDUISizerElement *v1; // rbp
  int v3; // esi
  DirectUI::Element *Root; // rbx
  unsigned __int16 ReservedMasterId; // ax
  unsigned __int16 ReservedTargetId; // ax
  struct DirectUI::Element *v7; // rax
  unsigned __int16 TargetId; // ax
  struct DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  DirectUI::Element *v11; // rcx
  ATOM ID; // ax
  unsigned __int16 PrioritySizerId; // ax
  struct DirectUI::Element *v14; // rax
  struct DirectUI::Element *v15; // rbx
  DirectUI::Element *v16; // rcx
  __int64 v18; // rax
  bool SlidesUpAndDown; // bl

  *((_DWORD *)this + 10) = -1;
  v1 = (CDUISizerElement *)((char *)this - 224);
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 224));
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    ReservedMasterId = CDUISizerElement::GetReservedMasterId(v1);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, ReservedMasterId);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility(v1);
    ReservedTargetId = CDUISizerElement::GetReservedTargetId(v1);
    v7 = ReservedTargetId ? DirectUI::Element::FindDescendent(Root, ReservedTargetId) : Root;
    *((_QWORD *)this + 11) = v7;
    v3 = 0;
    if ( *((_QWORD *)this + 10) )
      goto LABEL_15;
    TargetId = CDUISizerElement::GetTargetId(v1);
    Descendent = DirectUI::Element::FindDescendent(Root, TargetId);
    *((_QWORD *)this + 10) = Descendent;
    if ( Descendent )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v1);
      v11 = (DirectUI::Element *)*((_QWORD *)this + 10);
      *((_DWORD *)this + 6) = LayoutPos;
      *((_DWORD *)this + 7) = DirectUI::Element::GetLayoutPos(v11);
      ID = DirectUI::Element::GetID(v1);
      if ( GetAtomNameW(ID, (LPWSTR)this + 56, 260) )
      {
        v3 = StringCchPrintfW((unsigned __int16 *)this + 316, 0x104uLL, L"%s_Size", (char *)this + 112);
        if ( v3 >= 0 )
        {
          v3 = StringCchPrintfW((unsigned __int16 *)this + 576, 0x104uLL, L"%s_Visible", (char *)this + 112);
          if ( v3 >= 0 )
          {
            v3 = StringCchPrintfW((unsigned __int16 *)this + 836, 0x104uLL, L"%s_Loaded", (char *)this + 112);
            if ( v3 >= 0 )
              v3 = StringCchPrintfW((unsigned __int16 *)this + 1096, 0x104uLL, L"%s_MaxxedOut", (char *)this + 112);
          }
        }
      }
    }
    CDUISizerElement::_GetLogicalContainerSize(v1, (int *)this + 11);
    *((_DWORD *)this + 12) = 0;
    if ( !*((_QWORD *)this + 13) )
    {
      PrioritySizerId = CDUISizerElement::GetPrioritySizerId(v1);
      v14 = DirectUI::Element::FindDescendent(Root, PrioritySizerId);
      v15 = v14;
      if ( v14 )
      {
        v18 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v14 + 280LL))(v14);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v18 + 80LL))(
               v18,
               CDUISizerElement::Class) )
        {
          *((_QWORD *)this + 13) = v15;
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(v1);
          if ( CDUISizerElement::GetSlidesUpAndDown(*((CDUISizerElement **)this + 13)) != SlidesUpAndDown )
          {
            *((_QWORD *)this + 13) = 0LL;
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    if ( v3 >= 0 )
    {
LABEL_15:
      v3 = CDUISizerElement::LoadFromStream(v1);
      if ( v3 >= 0 && !*((_DWORD *)this + 16) )
      {
        DirectUI::Element::AddListener(
          *((DirectUI::Element **)this + 11),
          (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v1 >> 64)));
        v16 = (DirectUI::Element *)*((_QWORD *)this + 12);
        if ( v16 )
          DirectUI::Element::AddListener(
            v16,
            (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & -(__int64)(v1 != 0LL)));
        *((_DWORD *)this + 16) = 1;
      }
    }
  }
  return (unsigned int)v3;
}
