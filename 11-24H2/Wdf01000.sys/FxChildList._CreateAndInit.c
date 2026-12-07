/*
 * XREFs of ?_CreateAndInit@FxChildList@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@_KPEAVFxDevice@@PEAU_WDF_CHILD_LIST_CONFIG@@E@Z
 * Callers:
 *     ?CreateDefaultDeviceList@FxPkgFdo@@QEAAJPEAU_WDF_CHILD_LIST_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?Initialize@FxPkgFdo@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 *     imp_WdfChildListCreate
 * Callees:
 *     ??0FxChildList@@IEAA@PEAU_FX_DRIVER_GLOBALS@@_KPEAVFxDevice@@E@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?Initialize@FxChildList@@IEAAXPEAU_WDF_CHILD_LIST_CONFIG@@@Z
 *     WPP_IFR_SF_D
 */

__int64 __fastcall FxChildList::_CreateAndInit(
        FxChildList **ChildList,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *ListAttributes,
        unsigned __int64 TotalDescriptionSize,
        FxDevice *Device,
        _WDF_CHILD_LIST_CONFIG *ListConfig,
        unsigned __int8 Static)
{
  unsigned int v7; // ebx
  FX_POOL **v11; // rcx
  FxChildList *v12; // rax
  FxChildList *v13; // rdi

  v7 = 0;
  *ChildList = 0LL;
  v11 = FxObjectHandleAlloc2(
          FxDriverGlobals,
          (unsigned __int64)FxDriverGlobals,
          0x168uLL,
          TotalDescriptionSize,
          ListAttributes,
          0,
          FxObjectTypeExternal);
  if ( v11
    && (FxChildList::FxChildList((FxChildList *)v11, FxDriverGlobals, TotalDescriptionSize, Device, Static),
        (v13 = v12) != 0LL) )
  {
    FxChildList::Initialize(v12, ListConfig);
    *ChildList = v13;
  }
  else
  {
    v7 = -1073741670;
    WPP_IFR_SF_D(FxDriverGlobals, 2u, 0xCu, 0xAu, (_GUID *)WPP_FxChildList_cpp_Traceguids, 0xC000009A);
  }
  return v7;
}
