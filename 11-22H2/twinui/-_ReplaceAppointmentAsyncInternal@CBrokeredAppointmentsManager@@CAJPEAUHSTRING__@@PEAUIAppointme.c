/*
 * XREFs of ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1801925DC
 * Callers:
 *     ?ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180190F70 (-ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@.c)
 *     ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180190FB0 (-ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING_.c)
 *     ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180191000 (-ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@$$QEAV_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@@Z @ 0x180187CB4 (--$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPool_ea_180187CB4.c)
 *     ??1_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAA@XZ @ 0x18018976C (--1_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAA@XZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018F304 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801922A4 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180192BE8 (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Ap.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180193024 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18040FA4C (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(
        HSTRING string,
        struct Windows::ApplicationModel::Appointments::IAppointment *a2,
        __int64 a3,
        int a4,
        HWND *a5,
        __int64 *a6)
{
  unsigned __int16 *v6; // rbx
  signed int CallingApplicationWindowAndVerifyVisibility; // esi
  UINT v11; // r8d
  void *v12; // rdi
  unsigned __int16 **v13; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  HWND v17; // rsi
  char v18; // r15
  __int128 v19; // xmm0
  __int64 v20; // r8
  __int64 v22; // [rsp+20h] [rbp-79h]
  void *v23; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int16 *v24; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v25[2]; // [rsp+40h] [rbp-59h] BYREF
  HWND v26; // [rsp+50h] [rbp-49h] BYREF
  struct Windows::ApplicationModel::Appointments::IAppointment *v27; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int16 *v28; // [rsp+60h] [rbp-39h] BYREF
  __int128 v29; // [rsp+68h] [rbp-31h]
  int v30; // [rsp+78h] [rbp-21h]
  char v31; // [rsp+7Ch] [rbp-1Dh]
  HWND v32; // [rsp+80h] [rbp-19h]
  void *v33; // [rsp+88h] [rbp-11h]
  HWND v34; // [rsp+90h] [rbp-9h]
  struct Windows::ApplicationModel::Appointments::IAppointment *v35; // [rsp+98h] [rbp-1h] BYREF

  v6 = 0LL;
  v25[0] = a3;
  *a6 = 0LL;
  if ( !a2 )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    v11 = 11206;
LABEL_5:
    OriginateErrorWithResourceString(CallingApplicationWindowAndVerifyVisibility, 0LL, v11);
    return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
  }
  if ( WindowsIsStringEmpty(string) )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147024809;
    v11 = 11208;
    goto LABEL_5;
  }
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(a2);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(a2);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      v23 = 0LL;
      v12 = 0LL;
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                      &v26,
                                                      0LL);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        CoTaskMemFree(0LL);
        CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                        (CallerIdentity *)&v23,
                                                        v13);
        if ( CallingApplicationWindowAndVerifyVisibility < 0 )
        {
          v12 = v23;
        }
        else
        {
          v24 = 0LL;
          CoTaskMemFree(0LL);
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          v16 = -1LL;
          do
            ++v16;
          while ( StringRawBuffer[v16] );
          CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                          (__int64)&v24,
                                                          v15,
                                                          StringRawBuffer,
                                                          v16,
                                                          v22,
                                                          &v24);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v12 = v23;
            v6 = v24;
          }
          else
          {
            if ( a5 )
            {
              v17 = *a5;
              v18 = 1;
            }
            else
            {
              v17 = v26;
              v18 = 0;
            }
            v27 = a2;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
            v28 = v24;
            v33 = v23;
            v30 = a4;
            v31 = v18;
            v19 = *(_OWORD *)v25[0];
            v32 = v17;
            v29 = v19;
            v34 = v26;
            v35 = a2;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v35);
            LODWORD(v25[0]) = 1;
            *(_QWORD *)((char *)v25 + 4) = 4LL;
            CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation<Windows::Internal::CHSTRINGResult,HSTRING__ *,Windows::Internal::ComTaskPoolHandler,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_>(
                                                            (__int64)v25,
                                                            a6,
                                                            v20,
                                                            (__int64)&v28);
            _lambda_05f3cc7b8d847fd5ad9f7c464deabe87_::~_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_((_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_ *)&v28);
            CoTaskMemFree(0LL);
            CoTaskMemFree(0LL);
            (*(void (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *))(*(_QWORD *)a2 + 16LL))(a2);
          }
          CoTaskMemFree(v6);
        }
      }
      CoTaskMemFree(v12);
    }
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
