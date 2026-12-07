/*
 * XREFs of NtUserSetInteractiveCtrlRotationAngle
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetDeviceComponentResolution@InteractiveControlManager@@QEAAJKW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 */

__int64 __fastcall NtUserSetInteractiveCtrlRotationAngle(int a1, unsigned int a2, int a3, unsigned int a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  struct InteractiveControlManager *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+48h] [rbp+10h] BYREF

  EnterSharedCrit();
  v16 = a3;
  if ( a2 - 1 > 7 )
  {
    a2 = 3;
  }
  v10 = InteractiveControlManager::Instance(3LL, v8, v9);
  InteractiveControlManager::SetDeviceComponentResolution((__int64)v10, a1, a2, a4, &v16);
  UserSessionSwitchLeaveCrit(v12, v11, v13, v14);
  return 1LL;
}
