/*
 * XREFs of ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z @ 0x1801D1BEC
 * Callers:
 *     ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z @ 0x1801D1640 (-HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z.c)
 *     ?HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z @ 0x1801D16A0 (-HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_HitTestItem(HWND *this, const struct tagPOINT *a2, int a3)
{
  HWND v7; // rcx
  unsigned int v8; // ecx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h]
  unsigned int v12; // [rsp+2Ch] [rbp-1Ch]

  if ( !IsWindowVisible(this[107]) )
    return 0xFFFFFFFFLL;
  v7 = this[112];
  v10 = (__int64)*a2;
  (*(void (__fastcall **)(HWND, __int64 *))(*(_QWORD *)v7 + 472LL))(v7, &v10);
  if ( (v11 & 0xF3000000) != 0 )
    return (unsigned int)-1;
  v8 = v12;
  if ( v12 != -1 && a3 )
  {
    v9 = *((_DWORD *)this + 255);
    if ( v9 == 6 && (v11 & 0x80u) != 0 )
      return (unsigned int)-1;
    if ( (v11 & 0x180) != 0 || (unsigned int)(v9 - 3) <= 1 && (v11 & 0x600) != 0 )
      return (unsigned int)-1;
  }
  return v8;
}
