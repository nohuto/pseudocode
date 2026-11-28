/*
 * XREFs of ILGetDisplayNameEx @ 0x1803268F0
 * Callers:
 *     ILGetDisplayName @ 0x1803268D0 (ILGetDisplayName.c)
 * Callees:
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180076BA0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ILGetDisplayNameEx(__int64 a1, const ITEMIDLIST *a2, unsigned __int16 *a3, int a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = a1;
  if ( a3 )
  {
    *a3 = 0;
    if ( a2 )
    {
      if ( a1 )
      {
        v7 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      }
      else
      {
        v7 = STORAGE_SHGetDesktopFolderWorker(&v12);
        if ( v7 < 0 )
          return v7 >= 0;
      }
      if ( a4 )
      {
        if ( (unsigned int)(a4 - 1) > 1 )
        {
LABEL_14:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          return v7 >= 0;
        }
        v8 = v12;
        if ( !v12 )
        {
          v9 = SHGetNameAndFlagsW(a2, a4 == 2, a3, 0x104u, 0LL);
LABEL_13:
          v7 = v9;
          goto LABEL_14;
        }
        v10 = a4 == 2;
      }
      else
      {
        v8 = v12;
        v10 = 49152LL;
      }
      v9 = DisplayNameOfW(v8, a2, v10, a3, 0x104u);
      goto LABEL_13;
    }
  }
  return 0LL;
}
