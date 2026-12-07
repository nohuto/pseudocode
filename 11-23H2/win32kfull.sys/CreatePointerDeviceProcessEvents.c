/*
 * XREFs of CreatePointerDeviceProcessEvents
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?CreatePointerDeviceProcessEvent@@YAHKHEPEAGPEAPEAX@Z
 */

_BOOL8 __fastcall CreatePointerDeviceProcessEvents(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  _BOOL8 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax

  v3 = SGDGetUserSessionState(a1, a2, a3);
  result = CreatePointerDeviceProcessEvent(
             0x100000u,
             1,
             1u,
             L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-running",
             (void **)(v3 + 16344));
  if ( result )
  {
    v8 = SGDGetUserSessionState(v6, v5, v7);
    return CreatePointerDeviceProcessEvent(
             2u,
             0,
             0,
             L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-request",
             (void **)(v8 + 16352));
  }
  return result;
}
