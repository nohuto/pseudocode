/*
 * XREFs of ?IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x18054B950
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1801A22F8 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z @ 0x1805519D8 (-_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z.c)
 */

__int64 __fastcall CFSTransfer::IsCopySupported(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        int *a4)
{
  int v4; // ebx
  int IsFileSystemDestination; // esi
  int v10; // eax
  bool v12; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+24h] [rbp-54h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  *a4 = 0;
  IsFileSystemDestination = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
                              a2,
                              0x40000000LL,
                              &v13);
  if ( IsFileSystemDestination >= 0 )
  {
    if ( v13 == 0x40000000 || IShellItem_ArePlaceholderFlagsClear(a2, PS_FULL_PRIMARY_STREAM_AVAILABLE) )
    {
      IsFileSystemDestination = _IsFileSystemDestination(a3, &v12);
      if ( IsFileSystemDestination < 0 )
        return (unsigned int)IsFileSystemDestination;
      if ( v12 )
        *a4 = 1;
    }
    if ( *a4 )
    {
      v10 = *((_DWORD *)this + 214);
      if ( !v10 )
      {
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"AlternateCopyPath",
               &v14) >= 0
          && v14 )
        {
          *((_DWORD *)this + 214) = 1;
          v10 = 1;
        }
        else
        {
          *((_DWORD *)this + 214) = 2;
          v10 = 2;
        }
      }
      LOBYTE(v4) = v10 != 1;
      *a4 = v4;
    }
  }
  return (unsigned int)IsFileSystemDestination;
}
