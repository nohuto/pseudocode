/*
 * XREFs of ?StartInteraction@CInteractionProcessor@@QEAAJ_N0PEAUIManipulationResource@@W4InputType@@@Z
 * Callers:
 *     ?ProcessInput@CInteractionProcessor@@QEAAJPEBVCInteraction@@AEBUtagPOINTER_INFO@@IAEBVCMILMatrix@@PEAUIManipulationResource@@PEA_N@Z
 *     ?StartInteraction@CInteraction@@UEAAJ_N0W4InputType@@@Z
 *     ?StartInteraction@CInteractionRoot@@UEAAJ_N0W4InputType@@@Z
 * Callees:
 *     ?AllowPenGestureDetection@CInteractionProcessor@@AEBA_NXZ
 *     ?StartInteraction@?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@QEAAJ_N00W4RailsState@@@Z
 *     ?StartInteractionCore@?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@QEAAJ_N00W4RailsState@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInteractionProcessor::StartInteraction(__int64 a1, __int64 a2, char a3, __int64 a4, int a5)
{
  int started; // edi
  int v7; // ecx
  char v10; // r14
  int v11; // eax
  char v12; // si
  int v13; // ebp
  __int64 v14; // rdx
  __int64 v15; // rdx

  started = 0;
  v7 = *(_DWORD *)(a1 + 784);
  v10 = a2;
  if ( (_BYTE)a2 || (unsigned int)(v7 - 2) <= 2 )
  {
    if ( (unsigned int)(v7 - 2) > 2 )
    {
      v11 = 3;
      *(_DWORD *)(a1 + 784) = 3;
    }
    else
    {
      v11 = v7;
    }
    v10 = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 784) = 1;
    v11 = 1;
  }
  *(_DWORD *)(a1 + 1268) = 0;
  v12 = (*(_BYTE *)(a1 + 1264) & 8) != 0 && !v7 && v11;
  v13 = 0;
  if ( a4 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a4 + 48LL))(a4) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 64LL))(a4);
  }
  switch ( a5 )
  {
    case 1:
      LOBYTE(a2) = v10;
      started = CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::StartInteractionCore(
                  (_QWORD *)a1,
                  a2,
                  a3,
                  v12,
                  v13);
      if ( started < 0 )
      {
        return (unsigned int)started;
      }
      LOBYTE(v14) = v10;
      started = CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::StartInteraction(
                  a1 + 160,
                  v14,
                  a3,
                  v12,
                  v13);
      if ( started < 0 )
      {
        return (unsigned int)started;
      }
      goto LABEL_19;
    case 2:
      LOBYTE(a2) = v10;
      return (unsigned int)CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::StartInteractionCore(
                             (_QWORD *)a1,
                             a2,
                             a3,
                             v12,
                             v13);
    case 3:
      LOBYTE(a2) = v10;
      return (unsigned int)CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::StartInteraction(
                             a1 + 160,
                             a2,
                             a3,
                             v12,
                             v13);
    case 4:
LABEL_19:
      if ( CInteractionProcessor::AllowPenGestureDetection((CInteractionProcessor *)a1) )
      {
        LOBYTE(v15) = v10;
        return (unsigned int)CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::StartInteractionCore(
                               (_QWORD *)(a1 + 320),
                               v15,
                               a3,
                               v12,
                               v13);
      }
      return (unsigned int)started;
    case 6:
      LOBYTE(a2) = v10;
      return (unsigned int)CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::StartInteractionCore(
                             (_QWORD *)(a1 + 480),
                             a2,
                             a3,
                             v12,
                             v13);
  }
  return (unsigned int)started;
}
