/*
 * XREFs of ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x180351DC8
 * Callers:
 *     ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180351EC0 (-IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 * Callees:
 *     ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z @ 0x180008D44 (--$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXA.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180008E6C (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x180008EBC (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByApplication@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18034FD5C (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 */

bool __fastcall CProjectingAppList::IsPresenterView(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rbx
  bool v5; // si
  bool v6; // zf
  struct IUnknown *v7; // r8
  bool v8; // di
  CImmersiveAppFinderByAppId *v9; // rax
  __int64 v10; // r8
  bool v11; // di
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF
  bool v14; // [rsp+90h] [rbp+38h] BYREF
  struct IUnknown *v15; // [rsp+98h] [rbp+40h] BYREF
  struct IUnknown *v16; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+50h] BYREF

  v15 = a2;
  v2 = this + 4;
  AcquireSRWLockShared(this + 4);
  v5 = 0;
  v6 = this[1].Ptr == 0LL;
  v14 = 0;
  if ( !v6 )
  {
    v16 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    v8 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
                (__int64 *)this,
                &v16,
                v7,
                &v17) < 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    if ( v8 )
    {
      v9 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId(
             (CImmersiveAppFinderByAppId *)v13,
             (struct IImmersiveApplication *)a2);
      v11 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
                   this,
                   (__int64)v9,
                   v10,
                   &v17) >= 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
      v5 = v11;
      v14 = v11;
    }
  }
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
    L"CProjectingAppList::IsPresenterView(0x%p) fPresenterView=%d",
    &v15,
    (unsigned __int8 *)&v14);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v5;
}
