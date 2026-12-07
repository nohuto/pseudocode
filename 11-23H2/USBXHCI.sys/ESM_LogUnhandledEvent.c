/*
 * XREFs of ESM_LogUnhandledEvent
 * Callers:
 *     ESM_FindAndSetTargetState
 * Callees:
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qLL
 */

char __fastcall ESM_LogUnhandledEvent(__int64 a1, int a2)
{
  _DWORD *v3; // rdi
  const void **v4; // rsi
  char result; // al
  char v8[4]; // [rsp+38h] [rbp-10h]
  char v9[4]; // [rsp+38h] [rbp-10h]

  if ( *(_DWORD *)(a1 + 976) == 2000 )
  {
    v3 = (_DWORD *)(a1 + 852);
    v4 = (const void **)(a1 + 960);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = *v3;
      WPP_RECORDER_SF_qLL(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x11u,
        0xAu,
        (LPGUID)&WPP_98a83f24598b3525d75ef9dd6ca2eaeb_Traceguids,
        *v4,
        a2,
        *(_DWORD *)v9);
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      DbgPrint("ESM 0x%p: is not handling Event %u, Current Top Level State is %u\n", *v4, a2, *v3);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = *(_DWORD *)(a1 + 852);
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x11u,
      0xBu,
      (LPGUID)&WPP_98a83f24598b3525d75ef9dd6ca2eaeb_Traceguids,
      *(_QWORD *)(a1 + 960),
      a2,
      *(_DWORD *)v8);
  }
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    result = DbgPrint("Unhandled event in USBXHCI Endpoint State Machine\n");
    __debugbreak();
  }
  return result;
}
