/*
 * XREFs of ?OnListenedPropertyChanged@CControlPanelCategoryModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18051B410
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1803F6F44 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnListenedPropertyChanged(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct tagSIZE *Size; // rbx
  struct DirectUI::Event *v8; // rax

  if ( this[19] == a2 && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
  {
    Size = DirectUI::Value::GetSize(a5);
    if ( Size->cx != DirectUI::Value::GetSize(a6)->cx )
    {
      v8 = (struct DirectUI::Event *)wil::details::heap_allocator::allocate(0x20uLL);
      if ( v8 )
        *((_QWORD *)v8 + 1) = 0LL;
      *(_QWORD *)v8 = this - 33;
      *((_QWORD *)v8 + 1) = AddElementsUID;
      DirectUI::Element::_PostEvent((DirectUI::Element *)(this - 33), v8, 33784);
    }
  }
}
