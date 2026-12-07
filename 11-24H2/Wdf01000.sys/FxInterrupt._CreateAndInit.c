/*
 * XREFs of ?_CreateAndInit@FxInterrupt@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@PEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_INTERRUPT_CONFIG@@PEAPEAV1@@Z
 * Callers:
 *     imp_WdfInterruptCreate
 * Callees:
 *     ??0FxInterrupt@@QEAA@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?CreateWakeInterruptMachine@FxInterrupt@@QEAAJXZ
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?Initialize@FxInterrupt@@QEAAJPEAVFxDevice@@PEAVFxObject@@PEAU_WDF_INTERRUPT_CONFIG@@@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxInterrupt::_CreateAndInit(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        FxDevice *Device,
        FxDevice *Parent,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        _WDF_INTERRUPT_CONFIG *Configuration,
        FxInterrupt **Interrupt)
{
  FX_POOL **v10; // rax
  FxInterrupt *v11; // rax
  FxInterrupt *v12; // rdi
  FxDevice *v13; // rbp
  int WakeInterruptMachine; // ebx
  signed int _a1; // eax

  v10 = FxObjectHandleAlloc2(
          FxDriverGlobals,
          (unsigned __int64)Device,
          0x1C8uLL,
          (__int64)Attributes,
          Attributes,
          0,
          FxObjectTypeExternal);
  if ( v10 )
  {
    FxInterrupt::FxInterrupt((FxInterrupt *)v10, FxDriverGlobals);
    v12 = v11;
    if ( v11 )
    {
      v13 = Device;
      if ( Parent )
      {
        v13 = Parent;
      }
      WakeInterruptMachine = FxInterrupt::Initialize(v11, Device, v13, Configuration);
      if ( WakeInterruptMachine >= 0 )
      {
        _a1 = FxObject::Commit(v12, Attributes, 0LL, v13, 1u);
        WakeInterruptMachine = _a1;
        if ( _a1 >= 0 )
        {
          *Interrupt = v12;
          if ( !Configuration->CanWakeDevice )
          {
            return (unsigned int)WakeInterruptMachine;
          }
          WakeInterruptMachine = FxInterrupt::CreateWakeInterruptMachine(v12);
          if ( WakeInterruptMachine >= 0 )
          {
            return (unsigned int)WakeInterruptMachine;
          }
        }
        else
        {
          WPP_IFR_SF_D(FxDriverGlobals, 2u, 0xCu, 0x11u, (_GUID *)WPP_InterruptObject_cpp_Traceguids, _a1);
        }
      }
      FxObject::DeleteFromFailedCreate(v12);
      return (unsigned int)WakeInterruptMachine;
    }
  }
  WPP_IFR_SF_qd(FxDriverGlobals, 2u, 0xCu, 0x10u, (_GUID *)WPP_InterruptObject_cpp_Traceguids, Device, -1073741670);
  return 3221225626LL;
}
