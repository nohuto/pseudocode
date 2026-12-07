/*
 * XREFs of ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 * Callers:
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ
 *     _lambda_755bcedd91b307734f2fe4b378b9bcdf_::operator()
 *     _lambda_a638844a1edcced62d44c95b6418a887_::operator()
 * Callees:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 */

__int64 __fastcall CSingleViewShellExperience::Reactivate(
        CSingleViewShellExperience *this,
        HSTRING a2,
        struct Windows::Foundation::Collections::IPropertySet *a3,
        IUnknown *a4)
{
  return ExperienceManagerUtils::RaiseReactivatedEvent(
           *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 3),
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 32),
           *((HSTRING *)this + 1),
           *((HSTRING *)this + 2),
           a2,
           (HSTRING)a3,
           a4);
}
