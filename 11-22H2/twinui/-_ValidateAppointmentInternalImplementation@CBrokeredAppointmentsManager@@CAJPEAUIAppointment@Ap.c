/*
 * XREFs of ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180192BE8
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1801919C0 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801925DC (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(
        __int64 (__fastcall ***a1)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *))
{
  __int64 (__fastcall **v1)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v3)(struct Windows::ApplicationModel::Appointments::IAppointment *, GUID *, __int64 *); // rbx
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v6 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  v4 = v3(
         (struct Windows::ApplicationModel::Appointments::IAppointment *)a1,
         &GUID_396ec6b9_d384_482a_bd7c_c5bf82e6cda7,
         &v6);
  if ( v4 == -2147467262 )
    v4 = -2147024891;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  return v4;
}
