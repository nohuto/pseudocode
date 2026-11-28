/*
 * XREFs of ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x1800759B4
 * Callers:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x18007589C (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803C1D08 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x1804336EC (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x180433808 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x18043B8B0 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsStandardProxy@@YA_NPEAUIUnknown@@@Z @ 0x180364E44 (-IsStandardProxy@@YA_NPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CAgileObjectContainer *__fastcall CAgileObjectContainer::CAgileObjectContainer(
        CAgileObjectContainer *this,
        struct IUnknown *a2,
        int a3)
{
  int (*v6)(struct IUnknown **); // rdi
  __int64 *v7; // rbx
  APTTYPEQUALIFIER pAptQualifier; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  APTTYPE pAptType; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)this = 1;
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 7) = 0;
  *((_QWORD *)this + 4) = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0
    && (pAptType == APTTYPE_STA || pAptType == APTTYPE_MAINSTA)
    && g_pfnGetThreadRef
    && pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA
    && IsStandardProxy(a2) )
  {
    v6 = g_pfnGetThreadRef;
    v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)this + 32,
                       &v9);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v7);
    ((void (__fastcall *)(__int64 *))v6)(v7);
  }
  return this;
}
