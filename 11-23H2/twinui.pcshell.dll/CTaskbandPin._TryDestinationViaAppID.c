/*
 * XREFs of ?_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEAPEAUIShellItem@@PEAPEAG3@Z
 * Callers:
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@KPEAPEAUIShellItem@@PEAPEAG3@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ?GetAppPathFromShortcut@CPinnedList@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTaskbandPin::_TryDestinationViaAppID(
        CTaskbandPin *this,
        struct IAssociationArray *a2,
        struct IApplicationResolver *a3,
        struct IShellItem **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  int AppPathFromShortcut; // ebx
  __int64 v9; // rdx
  void *v10; // rcx
  __int64 v11; // r9
  struct IShellItem *v13; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellLinkW *v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  *a6 = 0LL;
  AppPathFromShortcut = (*(__int64 (__fastcall **)(struct IAssociationArray *, __int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 24LL))(
                          a2,
                          67567638LL,
                          0LL,
                          &pv);
  if ( AppPathFromShortcut >= 0 )
  {
    AppPathFromShortcut = (*(__int64 (__fastcall **)(struct IApplicationResolver *, LPVOID, struct IShellItem **))(*(_QWORD *)a3 + 64LL))(
                            a3,
                            pv,
                            &v13);
    if ( AppPathFromShortcut >= 0 )
    {
      AppPathFromShortcut = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))v13->lpVtbl->BindToHandler)(
                              v13,
                              0LL,
                              &BHID_SFUIObject,
                              &GUID_000214f9_0000_0000_c000_000000000046);
      if ( AppPathFromShortcut >= 0 )
      {
        AppPathFromShortcut = CPinnedList::GetAppPathFromShortcut(v15, v13, 0x4000u, v16);
        if ( AppPathFromShortcut >= 0 )
        {
          v11 = -1LL;
          do
          {
            ++v11;
          }
          while ( v16[v11] );
          AppPathFromShortcut = _AllocStringWorker<CTCoAllocPolicy>(
                                  v10,
                                  v9,
                                  v16,
                                  (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v11,
                                  (__int64)&v15,
                                  (void **)a6);
          if ( AppPathFromShortcut >= 0 )
          {
            if ( a4 )
            {
              *a4 = v13;
              v13 = 0LL;
            }
            if ( a5 )
            {
              *a5 = (unsigned __int16 *)pv;
              pv = 0LL;
            }
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v15->lpVtbl->Release)(v15);
      }
      SafeRelease<IShellItem>((__int64 *)&v13);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)AppPathFromShortcut;
}
