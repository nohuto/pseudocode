/*
 * XREFs of ?_GenerateOperationItemList@CAppLayoutOperation@@IEAAJXZ
 * Callers:
 *     ?GetCount@CAppLayoutOperation@@UEAAJPEAI@Z
 *     ?GetOperationItem@CAppLayoutOperation@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutOperationItem@@@Z
 * Callees:
 *     ??$FindEx@VCAppLayoutOperationItemFinderByView@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutOperationItemFinderByView@@AEBV?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppLayoutOperation::_GenerateOperationItemList(CAppLayoutOperation *this)
{
  _QWORD *v1; // r13
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, struct IUnknown **); // rbx
  int v5; // ebx
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, struct IApplicationView *, __int64 *, _QWORD); // rdi
  __int64 *v8; // rbx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, struct IAppLayoutItem **); // rbx
  int v11; // eax
  struct IUnknown *v12; // r8
  int v13; // edi
  unsigned __int64 v14; // r12
  unsigned __int64 i; // r15
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  __int64 *v19; // rbx
  struct IUnknown *v20; // r8
  int v21; // edi
  __int64 v22; // rcx
  int v23; // eax
  struct IUnknown *v25; // [rsp+38h] [rbp-49h] BYREF
  struct IAppLayoutItem *v26; // [rsp+40h] [rbp-41h] BYREF
  __int64 v27; // [rsp+48h] [rbp-39h] BYREF
  __int64 v28; // [rsp+50h] [rbp-31h] BYREF
  __int64 v29; // [rsp+58h] [rbp-29h] BYREF
  struct IAppLayoutItem *v30[2]; // [rsp+68h] [rbp-19h] BYREF
  struct IApplicationView *v31; // [rsp+78h] [rbp-9h]

  v1 = (_QWORD *)((char *)this + 120);
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::RemoveAll((__int64)this + 120);
  v3 = *((_QWORD *)this + 4);
  if ( v3 && *((_QWORD *)this + 5) )
  {
    v25 = 0LL;
    v4 = *(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v3 + 128LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
    v5 = v4(v3, &v25);
    while ( v5 >= 0 )
    {
      if ( ((int (__fastcall *)(struct IUnknown *, __int64, struct IAppLayoutItem **))v25->lpVtbl[1].QueryInterface)(
             v25,
             1LL,
             v30) < 0 )
      {
        break;
      }
      v26 = 0LL;
      v6 = *((_QWORD *)this + 5);
      v7 = *(__int64 (__fastcall **)(__int64, struct IApplicationView *, __int64 *, _QWORD))(*(_QWORD *)v6 + 152LL);
      v8 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v26, &v27);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v8);
      v5 = v7(v6, v31, v8, 0LL);
      if ( ((v5 + 0x80000000) & 0x80000000) != 0 || v5 == -2147319765 )
      {
        v5 = CAppLayoutOperation::_AddOperationItem(this, (struct IUnknown *)v31, v30[0], v26);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v26);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
    if ( v5 >= 0 )
    {
      v9 = *((_QWORD *)this + 5);
      v26 = 0LL;
      v10 = *(__int64 (__fastcall **)(__int64, struct IAppLayoutItem **))(*(_QWORD *)v9 + 128LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
      v11 = v10(v9, &v26);
LABEL_17:
      v5 = v11;
      if ( v11 >= 0 )
      {
        while ( (*(int (__fastcall **)(struct IAppLayoutItem *, __int64, struct IAppLayoutItem **))(*(_QWORD *)v26 + 24LL))(
                  v26,
                  1LL,
                  v30) >= 0 )
        {
          v25 = (struct IUnknown *)v31;
          v27 = 0LL;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
          v13 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::FindEx<CAppLayoutOperationItemFinderByView>(
                  v1,
                  &v25,
                  v12,
                  &v28);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v25);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
          if ( ((v13 + 0x80000000) & 0x80000000) == 0 && v13 != -2147319765 )
          {
            v5 = v13;
            break;
          }
          if ( v5 < 0 )
          {
            break;
          }
          if ( v13 == -2147319765 )
          {
            v11 = CAppLayoutOperation::_AddOperationItem(this, (struct IUnknown *)v31, 0LL, v30[0]);
            goto LABEL_17;
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
      if ( v5 >= 0 )
      {
        v14 = *((_QWORD *)this + 12);
        for ( i = 0LL; i < v14; ++i )
        {
          if ( v5 < 0 )
          {
            break;
          }
          v16 = *((_QWORD *)this + 11);
          v26 = 0LL;
          v17 = *(_QWORD *)(v16 + 8 * i);
          v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL);
          v19 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v26, &v28);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v19);
          v5 = v18(v17, v19);
          if ( v5 >= 0 )
          {
            v25 = (struct IUnknown *)v26;
            v27 = 0LL;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
            v21 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>>>::FindEx<CAppLayoutOperationItemFinderByView>(
                    v1,
                    &v25,
                    v20,
                    &v29);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v25);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v27);
            if ( v21 < 0 )
            {
              if ( v21 == -2147319765 )
              {
                v22 = *(_QWORD *)(*((_QWORD *)this + 11) + 8 * i);
                v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
                v5 = CAppLayoutOperation::_AddAnimationOnlyOperationItem(this, (__int64)v26, v23);
              }
              else
              {
                v5 = v21;
              }
            }
          }
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v26);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147319767;
  }
  return (unsigned int)v5;
}
