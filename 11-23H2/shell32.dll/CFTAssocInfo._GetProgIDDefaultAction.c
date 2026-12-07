/*
 * XREFs of ?_GetProgIDDefaultAction@CFTAssocInfo@@IEAAJPEAGK@Z
 * Callers:
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDDefaultAction(CFTAssocInfo *this, unsigned __int16 *a2, int a3)
{
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 2 * a3;
  return (*(unsigned int (__fastcall **)(char *, const WCHAR *, _QWORD, unsigned __int16 *, int *))(*((_QWORD *)this + 1)
                                                                                                  + 88LL))(
           (char *)this + 8,
           L"shell",
           0LL,
           a2,
           &v4) == 0
       ? 0x80004005
       : 0;
}
