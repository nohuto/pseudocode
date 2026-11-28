/*
 * XREFs of ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18002743C
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18000FB80 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x18049EA98 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x180010314 (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800275B0 (-_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18006430C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     PathGetLongPathName @ 0x18024BC10 (PathGetLongPathName.c)
 */

__int64 __fastcall CTaskbandPin::_GetApplication(
        CTaskbandPin *this,
        struct IApplicationResolver *a2,
        const unsigned __int16 *a3,
        struct IShellItem **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  int ShellItem; // ebx
  CTaskbandPin *v10; // rcx
  int v11; // edx
  int v12; // ecx
  __int64 v14; // r9
  struct IShellItem *v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v16[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  ShellItem = -2147467259;
  if ( (unsigned int)CPinnedList::_IsLocalHardDisk(this, a3) )
  {
    ShellItem = StringCchCopyW(v16, 0x104uLL, a3);
    if ( ShellItem >= 0 )
    {
      if ( a6 )
        PathGetLongPathName(v16, v16, 260LL);
      ShellItem = (*(__int64 (__fastcall **)(struct IApplicationResolver *, unsigned __int16 *, struct IShellItem **, unsigned __int16 **))(*(_QWORD *)a2 + 72LL))(
                    a2,
                    v16,
                    v15,
                    a5);
      if ( ShellItem >= 0 )
      {
        if ( a4 )
        {
          *a4 = v15[0];
          v15[0] = 0LL;
        }
        SafeRelease<IShellItem>(v15);
LABEL_18:
        if ( a6 )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( v16[v14] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, (unsigned int)v16, v14);
        }
        return (unsigned int)ShellItem;
      }
      ShellItem = CTaskbandPin::_GetShellItem(v10, v16, v15);
      if ( ShellItem >= 0 )
      {
        ShellItem = (*(__int64 (__fastcall **)(struct IApplicationResolver *, struct IShellItem *))(*(_QWORD *)a2 + 80LL))(
                      a2,
                      v15[0]);
        if ( ShellItem >= 0 && a4 )
        {
          *a4 = v15[0];
          v15[0] = 0LL;
        }
        SafeRelease<IShellItem>(v15);
        if ( ShellItem >= 0 )
        {
          if ( a5 )
          {
            ShellItem = GenerateAppID(v16, 0LL, 0LL, a5);
            if ( ShellItem < 0 )
            {
              if ( a4 )
                SafeRelease<IShellItem>(a4);
              return (unsigned int)ShellItem;
            }
          }
          goto LABEL_18;
        }
      }
    }
  }
  return (unsigned int)ShellItem;
}
