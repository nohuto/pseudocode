/*
 * XREFs of ?_SetOverflowLayout@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z
 */

__int64 __fastcall CStatusBarModuleInner::_SetOverflowLayout(CStatusBarModuleInner *this, struct DirectUI::Element *a2)
{
  int v3; // ebx
  struct DirectUI::Layout *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  v3 = DirectUI::OverflowLayout::Create(&v5);
  if ( v3 >= 0 )
  {
    v3 = DirectUI::Element::SetLayout((__int64)a2, (__int64)v5);
    if ( v3 < 0 )
    {
      DirectUI::Layout::Destroy((__int64)v5);
    }
  }
  return (unsigned int)v3;
}
