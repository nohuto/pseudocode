/*
 * XREFs of GetFolderString @ 0x1802A2764
 * Callers:
 *     GetFolderType @ 0x180296DF0 (GetFolderType.c)
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18032A774 (-_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetFolderString(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, int, LPVOID *))(*(_QWORD *)a1 + 48LL))(
         a1,
         a2,
         a3,
         0LL,
         2,
         &pv) >= 0 )
  {
    LOBYTE(v5) = (int)StringCchCopyW(a4, 260LL, (char *)pv) >= 0;
    CoTaskMemFree(pv);
  }
  return v5;
}
