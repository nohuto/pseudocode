/*
 * XREFs of ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z
 * Callers:
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     PathGetLongPathName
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
  IBindCtx *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v14; // r9
  int v15; // [rsp+20h] [rbp-E0h]
  struct IShellItem *v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v17[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  ShellItem = -2147467259;
  if ( (unsigned int)CPinnedList::_IsLocalHardDisk(this, (const unsigned __int16 *)a3) )
  {
    ShellItem = StringCchCopyW((char *)v17, 260LL, a3);
    if ( ShellItem >= 0 )
    {
      if ( a6 )
      {
        PathGetLongPathName(v17, v17, 0x104u);
      }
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
LABEL_18:
        if ( a6 )
        {
          v14 = -1LL;
          do
          {
            ++v14;
          }
          while ( v17[v14] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, v17, v14, v15, (char **)a6);
        }
        return (unsigned int)ShellItem;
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
          if ( a5 )
          {
            ShellItem = GenerateAppID(v17, 0LL, 0LL, a5);
            if ( ShellItem < 0 )
            {
              if ( a4 )
              {
                SafeRelease<IShellItem>((__int64 *)a4);
              }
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
