/*
 * XREFs of ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckPaneVisibility@CDUISizerElement@@AEAAXXZ
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_GetPolicyState@CDUISizerElement@@AEAA?AW4POLICYSTATE@@XZ
 *     ?GetPrioritySizerId@CDUISizerElement@@QEAAGXZ
 *     ?GetReservedMasterId@CDUISizerElement@@QEAAGXZ
 *     ?GetReservedTargetId@CDUISizerElement@@QEAAGXZ
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ
 *     ?GetTargetId@CDUISizerElement@@QEAAGXZ
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDUISizerElement::LayoutInitialized(CDUISizerElement *this)
{
  __int64 v1; // rbp
  int v3; // esi
  __int64 Root; // rbx
  unsigned __int16 ReservedMasterId; // ax
  unsigned __int16 ReservedTargetId; // ax
  __int64 v7; // rax
  unsigned __int16 TargetId; // ax
  __int64 Descendent; // rax
  int LayoutPos; // eax
  __int64 v11; // rcx
  ATOM ID; // ax
  unsigned __int16 PrioritySizerId; // ax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  char SlidesUpAndDown; // bl
  __int64 v18; // rbp
  __int64 v19; // rcx

  *((_DWORD *)this + 10) = -1;
  v1 = (__int64)this - 224;
  v3 = -2147467259;
  Root = DirectUI::Element::GetRoot((__int64)this - 224);
  if ( Root && !*((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 18) = 1;
    ReservedMasterId = CDUISizerElement::GetReservedMasterId((CDUISizerElement *)v1);
    *((_QWORD *)this + 12) = DirectUI::Element::FindDescendent(Root, ReservedMasterId);
    *((_DWORD *)this + 17) = CDUISizerElement::_GetPolicyState(v1);
    CDUISizerElement::_CheckPaneVisibility((CDUISizerElement *)v1);
    ReservedTargetId = CDUISizerElement::GetReservedTargetId((CDUISizerElement *)v1);
    v7 = ReservedTargetId ? DirectUI::Element::FindDescendent(Root, ReservedTargetId) : Root;
    *((_QWORD *)this + 11) = v7;
    v3 = 0;
    if ( *((_QWORD *)this + 10) )
    {
      goto LABEL_17;
    }
    TargetId = CDUISizerElement::GetTargetId((CDUISizerElement *)v1);
    Descendent = DirectUI::Element::FindDescendent(Root, TargetId);
    *((_QWORD *)this + 10) = Descendent;
    if ( Descendent )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v1);
      v11 = *((_QWORD *)this + 10);
      *((_DWORD *)this + 6) = LayoutPos;
      *((_DWORD *)this + 7) = DirectUI::Element::GetLayoutPos(v11);
      ID = DirectUI::Element::GetID(v1);
      if ( GetAtomNameW(ID, (LPWSTR)this + 56, 260) )
      {
        v3 = StringCchPrintfW((unsigned __int16 *)this + 316, 260LL, L"%s_Size", (char *)this + 112);
        if ( v3 >= 0 )
        {
          v3 = StringCchPrintfW((unsigned __int16 *)this + 576, 260LL, L"%s_Visible", (char *)this + 112);
          if ( v3 >= 0 )
          {
            v3 = StringCchPrintfW((unsigned __int16 *)this + 836, 260LL, L"%s_Loaded", (char *)this + 112);
            if ( v3 >= 0 )
            {
              v3 = StringCchPrintfW((unsigned __int16 *)this + 1096, 260LL, L"%s_MaxxedOut", (char *)this + 112);
            }
          }
        }
      }
    }
    CDUISizerElement::_GetLogicalContainerSize((CDUISizerElement *)v1, (int *)this + 11);
    *((_DWORD *)this + 12) = 0;
    if ( !*((_QWORD *)this + 13) )
    {
      PrioritySizerId = CDUISizerElement::GetPrioritySizerId((CDUISizerElement *)v1);
      v14 = DirectUI::Element::FindDescendent(Root, PrioritySizerId);
      v15 = v14;
      if ( v14 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 280LL))(v14);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v16 + 80LL))(
               v16,
               CDUISizerElement::Class) )
        {
          *((_QWORD *)this + 13) = v15;
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)v1);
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
LABEL_17:
      v3 = CDUISizerElement::LoadFromStream((CDUISizerElement *)v1);
      if ( v3 >= 0 && !*((_DWORD *)this + 16) )
      {
        v18 = -v1;
        DirectUI::Element::AddListener(*((_QWORD *)this + 11), ((unsigned __int64)this + 8) & -(__int64)(v18 != 0));
        v19 = *((_QWORD *)this + 12);
        if ( v19 )
        {
          DirectUI::Element::AddListener(v19, ((unsigned __int64)this + 8) & -(__int64)(v18 != 0));
        }
        *((_DWORD *)this + 16) = 1;
      }
    }
  }
  return (unsigned int)v3;
}
