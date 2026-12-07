/*
 * XREFs of CheckAccessEx
 * Callers:
 *     ??0CHMRefHwndByHandle@@QEAA@PEAUHWND__@@_N111@Z
 *     ?CanCallerAccessDestination@CInputDest@@QEBA_NXZ
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     _anonymous_namespace_::ValidateUIPI
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserEnableTouchPad
 *     NtUserSetDisplayConfig
 *     NtUserSetKeyboardState
 *     NtUserSetPrecisionTouchPadConfiguration
 *     NtUserSetSysColors
 * Callees:
 *     <none>
 */

bool __fastcall CheckAccessEx(int *a1, int *a2, char a3)
{
  int v4; // eax
  int v5; // r9d
  int v6; // r8d
  int v7; // r10d
  unsigned int v9; // ebx
  unsigned int v10; // edi
  unsigned int *v11; // rax

  if ( !UIPrivelegeIsolation::fEnforce )
  {
    return 1;
  }
  v4 = *a1;
  v5 = *a2;
  if ( *a1 > (unsigned int)*a2 )
  {
    return 1;
  }
  if ( v4 == v5 )
  {
    v6 = a1[1];
    v7 = a2[1];
    if ( v6 == v7 || v7 == -1 || v6 == -1 )
    {
      return 1;
    }
  }
  if ( !a3 || v4 != v5 )
  {
    return 0;
  }
  v9 = a2[1];
  v10 = a1[1];
  v11 = (unsigned int *)SGDGetUserSessionState(a1);
  return (unsigned __int8)SeIsParentOfChildAppContainer(*v11, v10, v9) != 0;
}
