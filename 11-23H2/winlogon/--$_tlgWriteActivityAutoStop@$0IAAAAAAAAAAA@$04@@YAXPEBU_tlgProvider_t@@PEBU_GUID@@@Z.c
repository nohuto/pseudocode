/*
 * XREFs of ??$_tlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x14008A2D4
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0IAAAAAAAAAAA@$04@@IEAA@XZ @ 0x14004F840 (--1-$_TlgActivityBase@V-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140020424 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 */

void __fastcall _tlgWriteActivityAutoStop<140737488355328,5>(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( tlgKeywordOn((__int64)a1, 0x800000000000LL) )
      tlgWriteTransfer_EtwEventWriteTransfer(
        v1,
        (unsigned __int8 *)dword_1400C611B,
        v2,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
