/*
 * XREFs of Endpoint_EvaluateContextCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Etw_EndpointUpdate
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddL
 *     XilEndpoint_ReleaseBuffer
 */

__int64 __fastcall Endpoint_EvaluateContextCompletion(__int64 a1, int a2)
{
  __int64 *v2; // rdi
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  int MessageGuid; // [rsp+20h] [rbp-38h]

  v2 = *(__int64 **)(a1 + 48);
  XilEndpoint_ReleaseBuffer(*v2, v2[1]);
  v5 = 0;
  v2[1] = 0LL;
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(*(_QWORD *)*v2 + 72LL),
        4u,
        0xDu,
        0x1Du,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(*v2 + 16) + 143LL),
        *(_DWORD *)(*v2 + 160));
    }
    goto LABEL_9;
  }
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dddL(
        *(PVOID *)(*(_QWORD *)*v2 + 72LL),
        2u,
        *(unsigned __int8 *)(*(_QWORD *)(*v2 + 16) + 143LL),
        0x1Fu,
        MessageGuid);
    }
LABEL_9:
    v5 = -1073741823;
    goto LABEL_6;
  }
  v6 = *v2;
  *(_WORD *)(*v2 + 108) = *((_WORD *)v2 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)*v2 + 72LL),
      4u,
      0xDu,
      0x1Eu,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(*v2 + 16) + 143LL),
      *(_DWORD *)(*v2 + 160),
      *((_DWORD *)v2 + 4));
  }
  Etw_EndpointUpdate(v6, (_QWORD *)*v2);
LABEL_6:
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, v2);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           v7,
           v5);
}
