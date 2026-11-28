/*
 * XREFs of ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1801608C0
 * Callers:
 *     ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x18015F410 (-ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@W.c)
 *     ?ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@UDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x18015F450 (-ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__.c)
 *     ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x18015F490 (-ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$MakeAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@$$QEAV_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@Z @ 0x180156244 (--$MakeAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18015D864 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x180160804 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18040CC70 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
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
  __int64 v15; // r8
  HWND v16; // rdx
  __int128 v17; // xmm0
  __int64 v19; // [rsp+28h] [rbp-41h]
  _BYTE v20[12]; // [rsp+38h] [rbp-31h] BYREF
  LPVOID v21; // [rsp+48h] [rbp-21h] BYREF
  HWND v22; // [rsp+50h] [rbp-19h] BYREF
  LPVOID v23; // [rsp+58h] [rbp-11h] BYREF
  __int128 v24; // [rsp+60h] [rbp-9h]
  int v25; // [rsp+70h] [rbp+7h]
  char v26; // [rsp+74h] [rbp+Bh]
  HWND v27; // [rsp+78h] [rbp+Fh]
  LPVOID pv; // [rsp+80h] [rbp+17h]
  HWND v29; // [rsp+88h] [rbp+1Fh]

  v7 = 0LL;
  v21 = 0LL;
  *a5 = 0LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v22,
                                                  0LL);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CoTaskMemFree(0LL);
    CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                    (CallerIdentity *)&v21,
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
        *(_QWORD *)v20 = 0LL;
        CoTaskMemFree(0LL);
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v14 = -1LL;
        do
          ++v14;
        while ( StringRawBuffer[v14] );
        CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                        v20,
                                                        v13,
                                                        StringRawBuffer,
                                                        v14,
                                                        v19,
                                                        (void **)v20);
        if ( CallingApplicationWindowAndVerifyVisibility < 0 )
        {
          v7 = *(void **)v20;
        }
        else
        {
          if ( a4 )
          {
            v16 = *a4;
            LOBYTE(v15) = 1;
          }
          else
          {
            v16 = v22;
            LOBYTE(v15) = 0;
          }
          v17 = *a2;
          v23 = *(LPVOID *)v20;
          v27 = v16;
          pv = v21;
          v29 = v22;
          v21 = 0LL;
          v24 = v17;
          v25 = a3;
          v26 = v15;
          *(_DWORD *)v20 = 1;
          *(_QWORD *)&v20[4] = 4LL;
          CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_>(
                                                          (__int64)v20,
                                                          a5,
                                                          v15,
                                                          (__int64)&v23);
          CoTaskMemFree(pv);
          CoTaskMemFree(v23);
          CoTaskMemFree(0LL);
          CoTaskMemFree(0LL);
        }
        CoTaskMemFree(v7);
      }
    }
  }
  CoTaskMemFree(v21);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
