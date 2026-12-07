/*
 * XREFs of ?get_AppointmentInformation@CReplaceAppointmentOperation@@UEAAJPEAPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CReplaceAppointmentOperation::get_AppointmentInformation(
        CReplaceAppointmentOperation *this,
        struct Windows::ApplicationModel::Appointments::IAppointment **a2)
{
  struct Windows::ApplicationModel::Appointments::IAppointment **v2; // rbx

  *a2 = 0LL;
  v2 = (struct Windows::ApplicationModel::Appointments::IAppointment **)((char *)this + 64);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 8);
  *a2 = *v2;
  return 0LL;
}
