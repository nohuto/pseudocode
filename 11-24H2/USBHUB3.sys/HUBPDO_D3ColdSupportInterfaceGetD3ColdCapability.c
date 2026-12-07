/*
 * XREFs of HUBPDO_D3ColdSupportInterfaceGetD3ColdCapability
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBPDO_D3ColdSupportInterfaceGetD3ColdCapability(_QWORD *a1, _BYTE *a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rax
  int v5; // esi

  v2 = (__int64 (__fastcall *)(_QWORD))a1[45];
  if ( v2 )
  {
    v5 = v2(a1[40]);
    if ( v5 >= 0
      && *a2
      && (*(_DWORD *)(*(_QWORD *)(a1[3] + 8LL) + 204LL) & 1) != 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1[2] + 2536LL), 2u, 6u, 0x6Bu, &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
    }
  }
  else
  {
    *a2 = 0;
    return 0;
  }
  return (unsigned int)v5;
}
