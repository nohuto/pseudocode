/*
 * XREFs of ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1802712A8
 * Callers:
 *     ShellExecuteExW @ 0x180081430 (ShellExecuteExW.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$03@@IEAA@XZ @ 0x180272158 (--1-$_TlgActivityBase@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Para_ea_180272158.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180083028 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteActivityAutoStop<0,4>(_DWORD *a1, const GUID *a2)
{
  ULONG result; // eax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 4u )
    return tlgWriteTransfer_EtwEventWriteTransfer(
             (__int64)a1,
             (unsigned __int8 *)dword_180752002,
             a2,
             0LL,
             2u,
             (PEVENT_DATA_DESCRIPTOR)v3);
  return result;
}
