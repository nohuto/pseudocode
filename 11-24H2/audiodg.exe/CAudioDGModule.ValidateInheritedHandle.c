/*
 * XREFs of ?ValidateInheritedHandle@CAudioDGModule@@QEAA_NPEAX@Z
 * Callers:
 *     ?ParseCommandLine@CAudioDGModule@@QEAA_NPEBGPEAJ@Z
 * Callees:
 *     WPP_SF_qd
 */

bool __fastcall CAudioDGModule::ValidateInheritedHandle(CAudioDGModule *this, void *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  DWORD LastError; // [rsp+20h] [rbp-18h]
  DWORD dwFlags; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]

  v8 = HIDWORD(this);
  dwFlags = 0;
  if ( GetHandleInformation(a2, &dwFlags) )
  {
    return dwFlags & 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LastError = GetLastError();
    WPP_SF_qd(WPP_GLOBAL_Control->Logger, v3, v4, a2, LastError);
  }
  return 0;
}
