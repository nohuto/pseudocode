/*
 * XREFs of GetFolderString
 * Callers:
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     GetFolderType
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
