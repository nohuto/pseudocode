/*
 * XREFs of ?SyncBackground@HWNDFloat@@IEAAXXZ
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?ColorAndBrushFromValue@HWNDFloat@@IEAAXPEAVValue@DirectUI@@PEAKPEAPEAUHBRUSH__@@@Z
 */

void __fastcall HWNDFloat::SyncBackground(HWNDFloat *this)
{
  void *v2; // rcx
  struct DirectUI::Value *Value; // rbx
  struct DirectUI::Value *v4; // rbx

  if ( !DirectUI::Element::IsDestroyed(this) )
  {
    v2 = (void *)*((_QWORD *)this + 36);
    *((_DWORD *)this + 70) = 0;
    *((_DWORD *)this + 74) = 0;
    if ( v2 )
    {
      DeleteObject(v2);
      *((_QWORD *)this + 36) = 0LL;
    }
    Value = (struct DirectUI::Value *)DirectUI::Element::GetValue(
                                        (__int64)this,
                                        (__int64)DirectUI::Element::BackgroundProp,
                                        2LL,
                                        0LL);
    HWNDFloat::ColorAndBrushFromValue(this, Value, (unsigned int *)this + 70, (HBRUSH *)this + 36);
    DirectUI::Value::Release((__int64)Value);
    v4 = (struct DirectUI::Value *)DirectUI::Element::GetValue(
                                     (__int64)this,
                                     (__int64)DirectUI::Element::ForegroundProp,
                                     2LL,
                                     0LL);
    HWNDFloat::ColorAndBrushFromValue(this, v4, (unsigned int *)this + 74, 0LL);
    DirectUI::Value::Release((__int64)v4);
    RedrawWindow(*((HWND *)this + 26), 0LL, 0LL, 0x81u);
  }
}
