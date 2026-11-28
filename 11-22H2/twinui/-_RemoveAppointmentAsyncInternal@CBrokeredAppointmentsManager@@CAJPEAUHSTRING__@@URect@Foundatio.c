/*
 * XREFs of ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1801923E8
 * Callers:
 *     ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180190EB0 (-ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@W.c)
 *     ?ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@UDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180190EF0 (-ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__.c)
 *     ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180190F30 (-ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$MakeAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@$$QEAV_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@Z @ 0x180187BDC (--$MakeAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018F304 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1801922A4 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18040FA4C (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(
        HSTRING string,
        __int128 *a2,
        int a3,
        HWND *a4,
        __int64 *a5)
{
  void *v7; // rbx
  int CallingApplicationWindowAndVerifyVisibility; // edi
  unsigned __int16 **v11; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  HWND v15; // rax
  char v16; // dl
  void *v17; // r8
  __int128 v18; // xmm0
  __int64 v20; // [rsp+28h] [rbp-41h]
  _BYTE v21[12]; // [rsp+38h] [rbp-31h] BYREF
  LPVOID v22; // [rsp+48h] [rbp-21h] BYREF
  HWND v23; // [rsp+50h] [rbp-19h] BYREF
  LPVOID v24; // [rsp+58h] [rbp-11h] BYREF
  __int128 v25; // [rsp+60h] [rbp-9h]
  int v26; // [rsp+70h] [rbp+7h]
  char v27; // [rsp+74h] [rbp+Bh]
  HWND v28; // [rsp+78h] [rbp+Fh]
  LPVOID pv; // [rsp+80h] [rbp+17h]
  HWND v30; // [rsp+88h] [rbp+1Fh]

  v7 = 0LL;
  v22 = 0LL;
  *a5 = 0LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v23,
                                                  0LL);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CoTaskMemFree(0LL);
    CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                    (CallerIdentity *)&v22,
                                                    v11);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      if ( WindowsIsStringEmpty(string) )
      {
        CallingApplicationWindowAndVerifyVisibility = -2147024809;
        OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC8u);
      }
      else
      {
        *(_QWORD *)v21 = 0LL;
        CoTaskMemFree(0LL);
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v14 = -1LL;
        do
          ++v14;
        while ( StringRawBuffer[v14] );
        CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                        (__int64)v21,
                                                        v13,
                                                        StringRawBuffer,
                                                        v14,
                                                        v20,
                                                        (unsigned __int16 **)v21);
        if ( CallingApplicationWindowAndVerifyVisibility < 0 )
        {
          v7 = *(void **)v21;
        }
        else
        {
          if ( a4 )
          {
            v15 = *a4;
            v16 = 1;
          }
          else
          {
            v15 = v23;
            v16 = 0;
          }
          v17 = v22;
          v18 = *a2;
          v28 = v15;
          v24 = *(LPVOID *)v21;
          v27 = v16;
          v25 = v18;
          v22 = 0LL;
          v26 = a3;
          pv = v17;
          v30 = v23;
          *(_DWORD *)v21 = 1;
          *(_QWORD *)&v21[4] = 4LL;
          CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_>(
                                                          (__int64)v21,
                                                          a5,
                                                          (__int64)v17,
                                                          (__int64)&v24);
          CoTaskMemFree(pv);
          CoTaskMemFree(v24);
          CoTaskMemFree(0LL);
          CoTaskMemFree(0LL);
        }
        CoTaskMemFree(v7);
      }
    }
  }
  CoTaskMemFree(v22);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
