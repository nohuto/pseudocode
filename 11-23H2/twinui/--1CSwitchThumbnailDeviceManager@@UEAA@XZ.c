/*
 * XREFs of ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x180083F2C
 * Callers:
 *     ??_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z @ 0x180083EEC (--_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364AC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAXXZ @ 0x180077074 (-RemoveAll@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStandardComp.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::~CSwitchThumbnailDeviceManager(CSwitchThumbnailDeviceManager *this)
{
  unsigned __int64 i; // rdi
  _QWORD *v3; // rbp
  void *v4; // rcx
  void *v5; // rcx

  CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)this + 192);
  for ( i = 0LL; i < *((_QWORD *)this + 21); ++i )
  {
    v3 = *(_QWORD **)(*((_QWORD *)this + 20) + 8 * i);
    if ( v3 )
    {
      v4 = (void *)v3[2];
      v3[2] = 0LL;
      CoTaskMemFree(v4);
      v5 = (void *)v3[1];
      v3[1] = 0LL;
      CoTaskMemFree(v5);
      operator delete(v3);
    }
  }
  CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)this + 160);
  CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((__int64)this + 160);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 152);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 144);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 136);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 128);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 120);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 112);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 104);
  *((_DWORD *)this + 25) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSwitchThumbnailDeviceManager *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
