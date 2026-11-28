/*
 * XREFs of ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z @ 0x180179110
 * Callers:
 *     ?get_IsFolder@CFolderItem@@UEAAJPEAF@Z @ 0x1801792A0 (-get_IsFolder@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z @ 0x1805B0410 (-get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z @ 0x1805B0430 (-get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z.c)
 *     ?get_IsLink@CFolderItem@@UEAAJPEAF@Z @ 0x1805B0450 (-get_IsLink@CFolderItem@@UEAAJPEAF@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180179270 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderItem::_CheckAttribute(CFolderItem *this, int a2, __int16 *a3)
{
  __int16 v3; // bx
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(v7 + 88);
    v9 = a2;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(v8 + 104) + 72LL))(
               *(_QWORD *)(v8 + 104),
               1LL,
               v7 + 96,
               &v9);
    if ( (int)result >= 0 && (a2 & v9) != 0 )
      v3 = -1;
    *a3 = v3;
  }
  return result;
}
