/*
 * XREFs of _anonymous_namespace_::GetPtiFromInputDest
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?RemoveMipOverrideOnMouseOwner@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetRawMouseInputDestination
 *     _anonymous_namespace_::InMouseRawInputMode
 *     _anonymous_namespace_::ValidateUIPI
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall anonymous_namespace_::GetPtiFromInputDest(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 Queue; // rcx
  __int64 v6; // rax

  v2 = 0LL;
  if ( a2 == 2 )
  {
    if ( a1 )
    {
      if ( *(_DWORD *)(a1 + 92) == 2 )
      {
        v6 = *(_QWORD *)(a1 + 80);
        if ( v6 )
        {
          return *(_QWORD *)(v6 + 16);
        }
      }
    }
  }
  else
  {
    if ( a1 )
    {
      Queue = CInputDest::GetQueue(a1, 0);
    }
    else
    {
      Queue = gpqForeground;
    }
    if ( Queue )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 188);
          return v2;
        }
        v6 = *(_QWORD *)(Queue + 112);
        if ( v6 )
        {
          return *(_QWORD *)(v6 + 16);
        }
      }
      return *(_QWORD *)(Queue + 96);
    }
  }
  return v2;
}
