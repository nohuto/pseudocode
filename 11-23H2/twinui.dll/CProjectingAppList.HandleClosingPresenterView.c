/*
 * XREFs of ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v10; // rcx
  __int64 v11; // rcx
  ProjectionManagerTelemetry *v12; // rax
  RTL_SRWLOCK v14; // rax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, struct IUnknown **); // rsi
  __int64 v17; // rax
  char v18; // r13
  char v19; // r15
  int (__fastcall *v20)(struct IImmersiveApplication *, __int64 *); // rbx
  int (__fastcall *v21)(struct IImmersiveApplicationArrayService *, __int64, __int64 *); // rbx
  unsigned int v22; // r12d
  __int64 v23; // rbx
  int (__fastcall *v24)(__int64, _QWORD, GUID *, struct IUnknown **); // rsi
  struct IImmersiveApplication *v25; // rax
  unsigned int v26; // [rsp+38h] [rbp-39h] BYREF
  struct IUnknown *v27; // [rsp+40h] [rbp-31h] BYREF
  struct IUnknown *v28; // [rsp+48h] [rbp-29h] BYREF
  __int64 v29; // [rsp+50h] [rbp-21h] BYREF
  __int64 v30; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-11h] BYREF
  __int64 v32; // [rsp+68h] [rbp-9h] BYREF
  __int64 v33; // [rsp+70h] [rbp-1h]
  __int64 v34; // [rsp+78h] [rbp+7h]

  v4 = this + 4;
  v6 = (struct IImmersiveApplication *)a2;
  AcquireSRWLockExclusive(this + 4);
  v7 = CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId((CImmersiveAppFinderByAppId *)&v32, v6);
  v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
         this,
         v7,
         v8,
         &v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  if ( v9 < 0 )
  {
    goto LABEL_2;
  }
  v14.Ptr = this->Ptr;
  v30 = 0LL;
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v14.Ptr + v31))(
         *((_QWORD *)v14.Ptr + v31),
         &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
         &v30);
  if ( v9 < 0 )
  {
    goto LABEL_32;
  }
  v15 = v30;
  v27 = 0LL;
  v16 = *(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v30 + 96LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  v9 = v16(v15, &v27);
  if ( v9 < 0 )
  {
    goto LABEL_31;
  }
  if ( (unsigned int)SHIsSameObject(v27, (struct IUnknown *)v6) )
  {
    v9 = -2147467259;
    goto LABEL_31;
  }
  v17 = *(_QWORD *)v6;
  v32 = 0LL;
  v18 = 0;
  v33 = 0LL;
  v19 = 0;
  v34 = 0LL;
  v20 = *(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(v17 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  v33 = -1LL;
  v34 = -1LL;
  if ( v20(v6, &v32) < 0 )
  {
    goto LABEL_28;
  }
  v29 = 0LL;
  v21 = *(int (__fastcall **)(struct IImmersiveApplicationArrayService *, __int64, __int64 *))(*(_QWORD *)a3 + 40LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
  if ( v21(a3, v32, &v29) < 0 || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 24LL))(v29, &v26) < 0 )
  {
    goto LABEL_25;
  }
  v22 = 0;
  if ( !v26 )
  {
    goto LABEL_24;
  }
  while ( 1 )
  {
    v23 = v29;
    v28 = 0LL;
    v24 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v29 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    if ( v24(v23, v22, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v28) < 0 )
    {
      goto LABEL_20;
    }
    if ( (unsigned int)SHIsSameObject(v28, v27) )
    {
      break;
    }
    if ( !(unsigned int)SHIsSameObject(v28, a2) )
    {
      v19 = 1;
    }
LABEL_20:
    if ( v18 )
    {
      goto LABEL_21;
    }
LABEL_23:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    if ( ++v22 >= v26 )
    {
      goto LABEL_24;
    }
  }
  v18 = 1;
LABEL_21:
  if ( !v19 )
  {
    goto LABEL_23;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
LABEL_24:
  v6 = (struct IImmersiveApplication *)a2;
LABEL_25:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v29);
  if ( v18 && !v19 )
  {
    v25 = (struct IImmersiveApplication *)v27;
    v27 = 0LL;
    *a4 = v25;
    goto LABEL_30;
  }
LABEL_28:
  v9 = -2147467259;
  if ( !v18 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
      this,
      v31);
    ((void (__fastcall *)(struct IUnknown *, __int64))v27->lpVtbl[11].AddRef)(v27, 3LL);
  }
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
LABEL_31:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
LABEL_32:
  v10 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_2:
  if ( ProjectionManagerTelemetry::IsEnabled(v10) )
  {
    v12 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v11,
                                          (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v12,
      L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x",
      v6,
      (unsigned int)v9);
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return (unsigned int)v9;
}
