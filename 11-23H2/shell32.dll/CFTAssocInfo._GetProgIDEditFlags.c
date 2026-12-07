/*
 * XREFs of ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z
 * Callers:
 *     ?_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z
 *     ?_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDEditFlags(CFTAssocInfo *this, unsigned int *a2)
{
  int v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 4;
  return (*(unsigned int (__fastcall **)(char *, _QWORD, const wchar_t *, unsigned int *, int *))(*((_QWORD *)this + 1)
                                                                                                + 88LL))(
           (char *)this + 8,
           0LL,
           L"EditFlags",
           a2,
           &v3) == 0
       ? 0x80004005
       : 0;
}
