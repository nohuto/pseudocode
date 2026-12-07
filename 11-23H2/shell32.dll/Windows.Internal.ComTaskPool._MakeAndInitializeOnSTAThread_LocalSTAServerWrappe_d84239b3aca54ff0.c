/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VLocalSTAServerWrapper@@UIUnknown@@V_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIUnknown@@AEBV_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$QueueTask@V_lambda_69a5828deaba8899876eb1b8b82959c1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_69a5828deaba8899876eb1b8b82959c1_@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<LocalSTAServerWrapper,IUnknown,_lambda_e117d82d43412a9c0c2e4cf3c5211455_>(
        __int64 a1,
        __int64 a2,
        void **a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  int v9; // ebx
  _QWORD v11[3]; // [rsp+20h] [rbp-40h] BYREF
  int v12; // [rsp+38h] [rbp-28h] BYREF
  APTTYPE pAptType; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
  {
    v8 = 33;
  }
  else
  {
    v8 = 65;
  }
  v12 = 0;
  v14 = 0LL;
  v11[0] = a4;
  v11[1] = &v14;
  v11[2] = &v12;
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_69a5828deaba8899876eb1b8b82959c1_>(v6, v8, v7, (__int64)v11);
  if ( v9 >= 0 )
  {
    v9 = v12;
    if ( v12 >= 0 )
    {
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&v14,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
    }
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v14);
  return (unsigned int)v9;
}
