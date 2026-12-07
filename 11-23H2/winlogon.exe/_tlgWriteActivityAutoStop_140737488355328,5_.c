/*
 * XREFs of ??$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0IAAAAAAAAAAA@$04@@IEAA@XZ
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall _tlgWriteActivityAutoStop<140737488355328,5>(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( tlgKeywordOn((__int64)a1, 0x800000000000LL) )
    {
      tlgWriteTransfer_EtwEventWriteTransfer(v1, (unsigned __int8 *)dword_1400C611B, v2, 0LL, 2u, &v3);
    }
  }
}
