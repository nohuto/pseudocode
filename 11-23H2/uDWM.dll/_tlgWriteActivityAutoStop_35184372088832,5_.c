/*
 * XREFs of ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VWindowFrameLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@IEAA@XZ
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

int __fastcall _tlgWriteActivityAutoStop<35184372088832,5>(__int64 a1, const GUID *a2)
{
  __int64 v2; // rax
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u && (*(_QWORD *)(a1 + 16) & 0x200000000000LL) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 24) & 0x200000000000LL;
    if ( v2 == *(_QWORD *)(a1 + 24) )
    {
      LODWORD(v2) = tlgWriteTransfer_EtwEventWriteTransfer(a1, (unsigned __int8 *)dword_18012726D, a2, 0LL, 2u, &v4);
    }
  }
  return v2;
}
