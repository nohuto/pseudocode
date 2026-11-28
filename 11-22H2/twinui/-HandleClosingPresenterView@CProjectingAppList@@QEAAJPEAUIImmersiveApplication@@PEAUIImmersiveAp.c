/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x18000D1BC
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18000CFA0 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 * Callees:
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18000D28C (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18000D2FC (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003ECA0 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003ECE0 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180042534 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18034B694 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

__int64 __fastcall CProjectingAppList::HandleClosingPresenterView(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        struct IImmersiveApplicationArrayService *a3,
        struct IImmersiveApplication **a4)
{
  RTL_SRWLOCK *v4; // rdi
  struct IImmersiveApplication *v6; // r12
  CImmersiveAppFinderByAppId *v7; // rax
  __int64 v8; // r8
  int v9; // r14d
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  ProjectionManagerTelemetry *v13; // rax
  RTL_SRWLOCK v15; // rax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, struct IUnknown **); // rsi
  __int64 v18; // rax
  char v19; // r13
  char v20; // r15
  int (__fastcall *v21)(struct IImmersiveApplication *, __int64 *); // rbx
  int (__fastcall *v22)(struct IImmersiveApplicationArrayService *, __int64, __int64 *); // rbx
  unsigned int v23; // r12d
  __int64 v24; // rbx
  int (__fastcall *v25)(__int64, _QWORD, GUID *, struct IUnknown **); // rsi
  struct IImmersiveApplication *v26; // rax
  unsigned int v27; // [rsp+38h] [rbp-39h] BYREF
  struct IUnknown *v28; // [rsp+40h] [rbp-31h] BYREF
  struct IUnknown *v29; // [rsp+48h] [rbp-29h] BYREF
  __int64 v30; // [rsp+50h] [rbp-21h] BYREF
  __int64 v31; // [rsp+58h] [rbp-19h] BYREF
  __int64 v32; // [rsp+60h] [rbp-11h] BYREF
  __int64 v33; // [rsp+68h] [rbp-9h] BYREF
  __int64 v34; // [rsp+70h] [rbp-1h]
  __int64 v35; // [rsp+78h] [rbp+7h]

  v4 = this + 4;
  v6 = (struct IImmersiveApplication *)a2;
  AcquireSRWLockExclusive(this + 4);
  v7 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&v33, v6);
  v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
         this,
         v7,
         v8,
         &v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
  if ( v9 < 0 )
    goto LABEL_2;
  v15.Ptr = this->Ptr;
  v31 = 0LL;
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v15.Ptr + v32))(
         *((_QWORD *)v15.Ptr + v32),
         &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
         &v31);
  if ( v9 < 0 )
    goto LABEL_32;
  v16 = v31;
  v28 = 0LL;
  v17 = *(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v31 + 96LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  v9 = v17(v16, &v28);
  if ( v9 < 0 )
    goto LABEL_31;
  if ( (unsigned int)SHIsSameObject(v28, (struct IUnknown *)v6) )
  {
    v9 = -2147467259;
    goto LABEL_31;
  }
  v18 = *(_QWORD *)v6;
  v33 = 0LL;
  v19 = 0;
  v34 = 0LL;
  v20 = 0;
  v35 = 0LL;
  v21 = *(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(v18 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
  v34 = -1LL;
  v35 = -1LL;
  if ( v21(v6, &v33) < 0 )
    goto LABEL_28;
  v30 = 0LL;
  v22 = *(int (__fastcall **)(struct IImmersiveApplicationArrayService *, __int64, __int64 *))(*(_QWORD *)a3 + 40LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v30);
  if ( v22(a3, v33, &v30) < 0 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 24LL))(v30, &v27) < 0 )
    goto LABEL_25;
  v23 = 0;
  if ( !v27 )
    goto LABEL_24;
  while ( 1 )
  {
    v24 = v30;
    v29 = 0LL;
    v25 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v30 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    if ( v25(v24, v23, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v29) < 0 )
      goto LABEL_20;
    if ( (unsigned int)SHIsSameObject(v29, v28) )
      break;
    if ( !(unsigned int)SHIsSameObject(v29, a2) )
      v20 = 1;
LABEL_20:
    if ( v19 )
      goto LABEL_21;
LABEL_23:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    if ( ++v23 >= v27 )
      goto LABEL_24;
  }
  v19 = 1;
LABEL_21:
  if ( !v20 )
    goto LABEL_23;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
LABEL_24:
  v6 = (struct IImmersiveApplication *)a2;
LABEL_25:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v30);
  if ( v19 && !v20 )
  {
    v26 = (struct IImmersiveApplication *)v28;
    v28 = 0LL;
    *a4 = v26;
    goto LABEL_30;
  }
LABEL_28:
  v9 = -2147467259;
  if ( !v19 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
      this,
      v32);
    ((void (__fastcall *)(struct IUnknown *, __int64))v28->__vftable[11].AddRef)(v28, 3LL);
  }
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
LABEL_31:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
LABEL_32:
  v11 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_2:
  if ( ProjectionManagerTelemetry::IsEnabled(v11, v10) )
  {
    v13 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v12,
                                          _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v13,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      v6,
      (unsigned int)v9);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return (unsigned int)v9;
}
