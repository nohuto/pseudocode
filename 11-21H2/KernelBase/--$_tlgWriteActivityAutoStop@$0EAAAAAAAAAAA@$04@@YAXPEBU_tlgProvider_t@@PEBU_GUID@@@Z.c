/*
 * XREFs of ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18012FA1C
 * Callers:
 *     ??1?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800AFE1C (--1-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@_ea_1800AFE1C.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000F904 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

void __fastcall _tlgWriteActivityAutoStop<70368744177664,5>(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  struct _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( tlgKeywordOn((__int64)a1, 0x400000000000LL) )
      tlgWriteTransfer_EventWriteTransfer(v1, (unsigned __int8 *)dword_18030296A, v2, 0LL, 2u, &v3);
  }
}
