/*
 * XREFs of Isoch_EP_EndpointResetFromClient
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_dD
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
    *(_DWORD *)v6 = *(_DWORD *)(v3 + 160);
    *(_DWORD *)v5 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
    LODWORD(v2) = WPP_RECORDER_SF_dD(
                    *(PVOID *)(v3 + 88),
                    4u,
                    0xEu,
                    0xEu,
                    (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
                    *(_DWORD *)v5,
                    *(_DWORD *)v6);
  }
  *(_BYTE *)(a1 + 342) = 1;
  return (int)v2;
}
