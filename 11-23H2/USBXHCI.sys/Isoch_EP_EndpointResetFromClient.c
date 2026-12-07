/*
 * XREFs of Isoch_EP_EndpointResetFromClient
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DD
 */

int __fastcall Isoch_EP_EndpointResetFromClient(__int64 a1)
{
  _UNKNOWN **v2; // rax
  __int64 v3; // rcx
  char v5[4]; // [rsp+28h] [rbp-20h]
  char v6[4]; // [rsp+30h] [rbp-18h]

  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)v6 = *(_DWORD *)(v3 + 144);
    *(_DWORD *)v5 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
    LODWORD(v2) = WPP_RECORDER_SF_DD(
                    *(PVOID *)(v3 + 80),
                    4u,
                    0xEu,
                    0xEu,
                    (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
                    *(_DWORD *)v5,
                    *(_DWORD *)v6);
  }
  *(_BYTE *)(a1 + 334) = 1;
  return (int)v2;
}
