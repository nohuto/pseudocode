/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAppControlsModuleInner::OnListenedPropertyChanged(
        CAppControlsModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  __int64 Size; // rdi
  void *v10; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned __int8)DirectUI::Value::IsEqual((__int64)a5, (__int64)a6)
    && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::DesiredSizeProp) )
  {
    Size = DirectUI::Value::GetSize((__int64)a6);
    if ( *(_DWORD *)(Size + 4) != *((_DWORD *)this + 4)
      && IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 144LL))(ppvOut, *(unsigned int *)(Size + 4));
      v10 = ppvOut;
      *((_DWORD *)this + 4) = *(_DWORD *)(Size + 4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
