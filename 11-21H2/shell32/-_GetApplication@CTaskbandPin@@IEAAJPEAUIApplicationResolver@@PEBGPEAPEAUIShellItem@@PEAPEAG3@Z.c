/*
 * XREFs of ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180419628
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800042F0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180419894 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x180004AEC (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x180026D4C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     PathGetLongPathName @ 0x1801EB89C (PathGetLongPathName.c)
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x180419818 (-_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CTaskbandPin::_GetApplication(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        char *a3,
        struct IShellItem **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  int ShellItem; // ebx
  CTaskbandPin *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-E0h]
  struct IShellItem *v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v17[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  ShellItem = -2147467259;
  if ( (unsigned int)CPinnedList::_IsLocalHardDisk(this, (const unsigned __int16 *)a3) )
  {
    ShellItem = StringCchCopyW((char *)v17, 260LL, a3);
    if ( ShellItem >= 0 )
    {
      if ( a6 )
        PathGetLongPathName(v17, v17, 0x104u);
      ShellItem = (*(__int64 (__fastcall **)(struct IApplicationResolver *, WCHAR *, struct IShellItem **, unsigned __int16 **))(*(_QWORD *)a2 + 72LL))(
                    a2,
                    v17,
                    v16,
                    a5);
      if ( ShellItem >= 0 )
      {
        if ( a4 )
        {
          *a4 = v16[0];
          v16[0] = 0LL;
        }
        SafeRelease<IShellItem>((__int64 *)v16);
        goto LABEL_15;
      }
      ShellItem = CTaskbandPin::_GetShellItem(v10, v17, v16);
      if ( ShellItem >= 0 )
      {
        ShellItem = (*(__int64 (__fastcall **)(struct IApplicationResolver *, struct IShellItem *))(*(_QWORD *)a2 + 80LL))(
                      a2,
                      v16[0]);
        if ( ShellItem >= 0 && a4 )
        {
          *a4 = v16[0];
          v16[0] = 0LL;
        }
        SafeRelease<IShellItem>((__int64 *)v16);
        if ( ShellItem >= 0 )
        {
          if ( !a5 || (ShellItem = GenerateAppID(v17, 0LL, 0LL, a5), ShellItem >= 0) )
          {
LABEL_15:
            if ( a6 )
            {
              v13 = -1LL;
              do
                ++v13;
              while ( v17[v13] );
              return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, v17, v13, v15, (char **)a6);
            }
            return (unsigned int)ShellItem;
          }
          if ( a4 )
            SafeRelease<IShellItem>((__int64 *)a4);
        }
      }
    }
  }
  return (unsigned int)ShellItem;
}
