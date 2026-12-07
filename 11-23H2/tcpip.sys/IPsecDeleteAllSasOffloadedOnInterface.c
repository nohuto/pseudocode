/*
 * XREFs of IPsecDeleteAllSasOffloadedOnInterface
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface
 * Callees:
 *     IPSecClearSaOffload
 *     IPSecDeRefSa
 *     IPsecRemoveFromSaList
 *     WPP_SF_d
 */

_QWORD *__fastcall IPsecDeleteAllSasOffloadedOnInterface(__int64 a1)
{
  _QWORD *v2; // rdi
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rcx
  _QWORD *result; // rax
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x15u,
      (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL));
  }
  v2 = (_QWORD *)(a1 + 32);
  while ( 1 )
  {
    result = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
    {
      break;
    }
    v6 = (volatile signed __int32 *)*(result - 1);
    v3 = v6;
    IPsecRemoveFromSaList(a1, result - 1, 1);
    IPSecClearSaOffload((__int64)v3, 3);
    IPSecDeRefSa(v4, &v6);
  }
  return result;
}
