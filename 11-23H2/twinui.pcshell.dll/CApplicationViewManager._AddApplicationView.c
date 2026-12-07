/*
 * XREFs of ?_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     ?AddApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z
 *     ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z
 *     ?AddWinRTApplicationView@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewManager::_AddApplicationView(
        CApplicationViewManager *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  _QWORD *v6; // rdi
  void *v7; // r8
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 *v11; // r8
  struct IApplicationView *v13; // [rsp+40h] [rbp+8h] BYREF

  v6 = (_QWORD *)((char *)this + 672);
  v13 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
  v8 = 0;
  v9 = v6[1];
  if ( v9 != v6[3]
    || (v8 = CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>>::_EnsureCapacity(
               (__int64)v6,
               v9 + 1,
               v7),
        v8 >= 0) )
  {
    v10 = v6[1];
    v6[1] = v10 + 1;
    v11 = (__int64 *)(*v6 + 8 * v10);
    if ( v11 )
    {
      *v11 = 0LL;
      if ( v11 != (__int64 *)&v13 )
      {
        *v11 = (__int64)a2;
        v13 = 0LL;
      }
    }
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v13);
  if ( v8 >= 0 )
  {
    CApplicationViewManager::RaiseApplicationViewChanged(
      (__int64)this + 136,
      (void (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
      0,
      (__int64)a3);
  }
  return (unsigned int)v8;
}
