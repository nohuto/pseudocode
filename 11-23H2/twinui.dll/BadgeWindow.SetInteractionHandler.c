/*
 * XREFs of ?SetInteractionHandler@BadgeWindow@@UEAAXPEAUIBadgeWindowInteractionHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall BadgeWindow::SetInteractionHandler(
        _RTL_CRITICAL_SECTION *this,
        struct IBadgeWindowInteractionHandler *a2,
        __int64 a3,
        int *a4)
{
  ULONG_PTR SpinCount; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  EnterCriticalSection(this + 1);
  if ( (struct IBadgeWindowInteractionHandler *)this->SpinCount != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IBadgeWindowInteractionHandler *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    SpinCount = this->SpinCount;
    this->SpinCount = (ULONG_PTR)a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SpinCount);
  }
  if ( this != (_RTL_CRITICAL_SECTION *)-40LL )
  {
    LeaveCriticalSection(this + 1);
  }
}
