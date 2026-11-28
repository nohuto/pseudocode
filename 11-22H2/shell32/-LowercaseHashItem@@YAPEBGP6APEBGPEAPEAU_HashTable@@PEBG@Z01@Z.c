/*
 * XREFs of ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180095868
 * Callers:
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x18000E980 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x18000F094 (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18000FA4C (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x18000FF6C (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18007077C (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

const unsigned __int16 *__fastcall LowercaseHashItem(
        __int64 (__fastcall *a1)(struct _HashTable **, const WCHAR *),
        struct _HashTable **a2,
        const unsigned __int16 *a3)
{
  const WCHAR *FileNameW; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  WCHAR DestStr[264]; // [rsp+30h] [rbp-238h] BYREF

  FileNameW = PathFindFileNameW(a3);
  v7 = 0LL;
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
    return (const unsigned __int16 *)a1(a2, L"shell32.dll");
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  if ( LCMapStringW(0x400u, 0x100u, a3, v8 + 1, DestStr, 260) )
    return (const unsigned __int16 *)a1(a2, DestStr);
  return (const unsigned __int16 *)v7;
}
