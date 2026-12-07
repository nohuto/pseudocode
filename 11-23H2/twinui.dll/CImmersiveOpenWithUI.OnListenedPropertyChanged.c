/*
 * XREFs of ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 */

void __fastcall CImmersiveOpenWithUI::OnListenedPropertyChanged(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  int v7; // edi
  __int64 v8; // rdx

  if ( *((struct DirectUI::Element **)this + 5) == a2
    && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
  {
    v7 = (int)(520 * CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice((CImmersiveOpenWithUI *)((char *)this - 48)))
       / 100;
    if ( *(_DWORD *)(DirectUI::Value::GetSize((__int64)a6) + 4) > v7 )
    {
      DirectUI::Element::SetHeight(*((_QWORD *)this + 5), (unsigned int)v7);
      LOBYTE(v8) = 1;
      DirectUI::BaseScrollViewer::SetYScrollable(*((_QWORD *)this + 55), v8);
    }
  }
}
