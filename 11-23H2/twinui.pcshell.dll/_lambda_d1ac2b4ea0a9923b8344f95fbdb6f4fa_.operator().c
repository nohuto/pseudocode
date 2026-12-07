/*
 * XREFs of _lambda_d1ac2b4ea0a9923b8344f95fbdb6f4fa_::operator()
 * Callers:
 *     ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_d1ac2b4ea0a9923b8344f95fbdb6f4fa_::operator()(__int64 *a1, __int64 *a2)
{
  char v3; // bp
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, __int64 *); // rbx
  __int64 *AddressOf; // rax
  IMalloc *v7; // r8
  __int64 v8; // rsi
  struct IUnknown *v9; // rbx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r14
  char v12; // bl
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct IUnknown **v16; // rdx
  struct IUnknown **v18; // rsi
  struct IUnknown *v19; // [rsp+60h] [rbp+18h] BYREF
  struct IUnknown *v20; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  v19 = 0LL;
  v4 = *a2;
  v5 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*a2 + 80LL);
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v19);
  if ( v5(v4, AddressOf) >= 0 )
  {
    v8 = *a1;
    v9 = v19;
    v20 = v19;
    if ( v19 )
    {
      ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->AddRef)(v19);
    }
    v3 = 1;
    v10 = 0LL;
    v11 = *(_QWORD *)(v8 + 8);
    if ( !v11 )
    {
LABEL_5:
      v12 = 1;
      goto LABEL_6;
    }
    v18 = *(struct IUnknown ***)v8;
    while ( !(unsigned int)SHIsSameObject(*v18, v9) )
    {
      ++v10;
      ++v18;
      if ( v10 >= v11 )
      {
        goto LABEL_5;
      }
    }
  }
  v12 = 0;
LABEL_6:
  if ( (v3 & 1) != 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
  }
  if ( v12 )
  {
    v13 = (_QWORD *)*a1;
    v14 = *(_QWORD *)(*a1 + 8);
    if ( v14 != *(_QWORD *)(*a1 + 24)
      || (int)CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_EnsureCapacity(
                *a1,
                v14 + 1,
                v7) >= 0 )
    {
      v15 = v13[1];
      v13[1] = v15 + 1;
      v16 = (struct IUnknown **)(*v13 + 8 * v15);
      if ( v16 )
      {
        *v16 = v19;
        if ( v19 )
        {
          ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->AddRef)(v19);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v19);
  return 1;
}
