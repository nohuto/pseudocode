/*
 * XREFs of ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180193024
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1801919C0 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801925DC (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018F304 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180192C5C (-_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appo.c)
 *     ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801931E8 (-_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@A.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(
        struct Windows::ApplicationModel::Appointments::IAppointment *a1)
{
  int v2; // ebx
  UINT v3; // r8d
  HSTRING v5; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+48h] [rbp+28h] BYREF

  string = 0LL;
  v2 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(*(_QWORD *)a1 + 96LL))(
         a1,
         &string);
  if ( v2 >= 0 )
  {
    if ( WindowsGetStringLen(string) > 0xFF )
    {
      v3 = 11203;
LABEL_19:
      v2 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, v3);
      goto LABEL_22;
    }
    v5 = 0LL;
    v2 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(*(_QWORD *)a1 + 80LL))(
           a1,
           &v5);
    if ( v2 >= 0 && WindowsGetStringLen(v5) > 0x8000 )
    {
      v2 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC5u);
    }
    if ( v5 )
      WindowsDeleteString(v5);
    if ( v2 >= 0 )
    {
      v5 = 0LL;
      v2 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(*(_QWORD *)a1 + 112LL))(
             a1,
             &v5);
      if ( v2 >= 0 && WindowsGetStringLen(v5) > 0x3FFFFFFF )
      {
        v2 = -2147024809;
        OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC4u);
      }
      if ( v5 )
        WindowsDeleteString(v5);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(*(_QWORD *)a1 + 64LL))(
               a1,
               &v5);
        if ( v2 >= 0 )
        {
          if ( (__int64)v5 < 0 )
          {
            v3 = 11219;
            goto LABEL_19;
          }
          v2 = CBrokeredAppointmentsManager::_ValidateAppointmentOrganzierAndInvitees(a1);
          if ( v2 >= 0 )
            v2 = CBrokeredAppointmentsManager::_ValidateAppointmentRecurrence(a1);
        }
      }
    }
  }
LABEL_22:
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v2;
}
