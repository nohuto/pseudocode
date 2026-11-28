/*
 * XREFs of ?get_PropertySet@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800896D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_PropertySet(
        CShellExperienceViewStateChangedEventArgs *this,
        struct Windows::Foundation::Collections::IPropertySet **a2)
{
  struct Windows::Foundation::Collections::IPropertySet *v4; // rcx

  v4 = (struct Windows::Foundation::Collections::IPropertySet *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v4 + 8LL))(v4);
    v4 = (struct Windows::Foundation::Collections::IPropertySet *)*((_QWORD *)this + 4);
  }
  *a2 = v4;
  return 0LL;
}
