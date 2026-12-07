/*
 * XREFs of ??1CSwitchThumbnailDeviceManager@@UEAA@XZ
 * Callers:
 *     ??_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAXXZ
 */

void __fastcall CSwitchThumbnailDeviceManager::~CSwitchThumbnailDeviceManager(CSwitchThumbnailDeviceManager *this)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rbp
  void *v4; // rcx
  void *v5; // rcx

  CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)this + 192);
  for ( i = 0LL; i < *((_QWORD *)this + 21); ++i )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 20) + 8 * i);
    if ( v3 )
    {
      v4 = *(void **)(v3 + 16);
      *(_QWORD *)(v3 + 16) = 0LL;
      CoTaskMemFree(v4);
      v5 = *(void **)(v3 + 8);
      *(_QWORD *)(v3 + 8) = 0LL;
      CoTaskMemFree(v5);
      operator delete(v3);
    }
  }
  CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)this + 160);
  CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)this + 160);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 13);
  *((_DWORD *)this + 25) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSwitchThumbnailDeviceManager *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
