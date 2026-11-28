/*
 * XREFs of ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x18034A590
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18034D300 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18000D28C (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18000D2FC (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003EC80 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECC0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042514 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18034B124 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

__int64 __fastcall CProjectingAppList::GetAndRemove(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication **a3)
{
  RTL_SRWLOCK *v3; // rdi
  __int64 v7; // rcx
  int v8; // ebx
  CImmersiveAppFinderByAppId *v9; // rax
  __int64 v10; // r8
  RTL_SRWLOCK v11; // rax
  struct IImmersiveApplication *v12; // r13
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, struct IImmersiveApplication **); // rsi
  __int64 v15; // rcx
  ProjectionManagerTelemetry *v16; // rax
  _BYTE v18[32]; // [rsp+30h] [rbp-20h] BYREF
  struct IImmersiveApplication *v19; // [rsp+90h] [rbp+40h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+58h] BYREF

  v3 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v8 = -2147319765;
  if ( this[1].Ptr )
  {
    v9 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)v18, a2);
    v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
           this,
           (__int64)v9,
           v10,
           &v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    if ( v8 >= 0 )
    {
      v11.Ptr = this->Ptr;
      v12 = v19;
      v20 = 0LL;
      v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v11.Ptr + (_QWORD)v19))(
             *((_QWORD *)v11.Ptr + (_QWORD)v19),
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             &v20);
      if ( v8 >= 0 )
      {
        v13 = v20;
        v19 = 0LL;
        v14 = *(__int64 (__fastcall **)(__int64, struct IImmersiveApplication **))(*(_QWORD *)v20 + 96LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        v8 = v14(v13, &v19);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v19 + 272LL))(v19, 3LL);
          if ( v8 >= 0 )
          {
            v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
                   this,
                   v12);
            if ( v8 >= 0 )
            {
              *a3 = v19;
              v19 = 0LL;
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      }
      v7 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v7) )
  {
    v16 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v15,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v16,
      L"CProjectingAppList::GetAndRemove(0x%p) hr=0x%x",
      a2,
      (unsigned int)v8);
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return (unsigned int)v8;
}
