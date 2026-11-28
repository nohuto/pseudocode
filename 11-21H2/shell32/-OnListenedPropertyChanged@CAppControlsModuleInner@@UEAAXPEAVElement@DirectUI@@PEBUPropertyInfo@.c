/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18049C3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18001CAD8 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CAppControlsModuleInner::OnListenedPropertyChanged(
        CAppControlsModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct tagSIZE *Size; // rdi
  void *v10; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !DirectUI::Value::IsEqual(a5, a6) && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::DesiredSizeProp) )
  {
    Size = DirectUI::Value::GetSize(a6);
    if ( Size->cy != *((_DWORD *)this + 4)
      && IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 144LL))(ppvOut, (unsigned int)Size->cy);
      v10 = ppvOut;
      *((_DWORD *)this + 4) = Size->cy;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
