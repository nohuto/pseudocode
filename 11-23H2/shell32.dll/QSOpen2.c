/*
 * XREFs of ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z
 * Callees:
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall QSOpen2(
        struct IQuerySource *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQuerySource **a4)
{
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-228h] BYREF

  _PathAppend(L"shell", a3, v7);
  return (*(__int64 (__fastcall **)(struct IQuerySource *, unsigned __int16 *, struct IQuerySource **))(*(_QWORD *)a1 + 80LL))(
           a1,
           v7,
           a4);
}
