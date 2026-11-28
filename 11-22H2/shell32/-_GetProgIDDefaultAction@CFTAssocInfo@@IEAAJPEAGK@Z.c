/*
 * XREFs of ?_GetProgIDDefaultAction@CFTAssocInfo@@IEAAJPEAGK@Z @ 0x1805C1BA8
 * Callers:
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x1805C0540 (-GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
