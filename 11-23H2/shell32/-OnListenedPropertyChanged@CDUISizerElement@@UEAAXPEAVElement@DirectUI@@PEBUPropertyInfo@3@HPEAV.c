/*
 * XREFs of ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800185E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x1800186A8 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x1800187CC (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetGrowTargetFirst@CDUISizerElement@@QEAA_NXZ @ 0x18001880C (-GetGrowTargetFirst@CDUISizerElement@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ @ 0x18068FCD0 (-_AdjustTargetSize@CDUISizerElement@@AEAAJXZ.c)
 */

void __fastcall CDUISizerElement::OnListenedPropertyChanged(
        CDUISizerElement *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  CDUISizerElement *v10; // rdi
  IUnknown *v11; // rcx
  BOOL v12; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 10) )
  {
    v10 = (CDUISizerElement *)((char *)this - 232);
    if ( DirectUI::Element::GetRoot((CDUISizerElement *)((char *)this - 232)) )
    {
      if ( !DirectUI::Value::IsEqual(a5, a6) && a3 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a3 + 2) & 3) == a4 )
      {
        if ( a2 != *((struct DirectUI::Element **)this + 10) )
        {
          if ( !*((_QWORD *)this + 11) || a2 != *((struct DirectUI::Element **)this + 11) )
            return;
          if ( a2 != *((struct DirectUI::Element **)this + 10) )
          {
LABEL_9:
            CDUISizerElement::_Render(v10);
            return;
          }
        }
        if ( !CDUISizerElement::GetGrowTargetFirst(v10) )
          goto LABEL_9;
        if ( CDUISizerElement::_ReadVisibleFromPropBag(v10, &v14) < 0 )
          goto LABEL_9;
        if ( !v14 )
          goto LABEL_9;
        v11 = (IUnknown *)*((_QWORD *)this - 2);
        if ( v11 )
        {
          if ( IUnknown_QueryService(
                 v11,
                 &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                 &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
                 &ppvOut) >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut) == 0;
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            if ( !v12 )
              goto LABEL_9;
          }
        }
        if ( (int)CDUISizerElement::_AdjustTargetSize(v10) >= 0 )
          goto LABEL_9;
      }
    }
  }
}
