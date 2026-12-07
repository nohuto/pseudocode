/*
 * XREFs of ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellUrl::Execute(CShellUrl *this, struct IShellNavigationTarget *a2, int *a3, char a4)
{
  int v8; // esi
  struct IBindCtx *v10; // r8
  struct IUnknown *v11; // r9
  unsigned int v12; // esi
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int v17; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+34h] [rbp-44h] BYREF
  struct IUnknown *v19; // [rsp+38h] [rbp-40h] BYREF

  v8 = (a4 & 1) << 17;
  if ( !a2 )
  {
    return 2147942487LL;
  }
  if ( !*((_QWORD *)this + 6) )
  {
    goto LABEL_11;
  }
  if ( !CShellUrl::_CanUseAdvParsing(this) )
  {
    goto LABEL_11;
  }
  v17 = 0;
  _GetAttributesFromFolderAndIDList(0LL, *((const ITEMIDLIST **)this + 6), v10, 671088640, &v17);
  if ( v17 )
  {
    goto LABEL_11;
  }
  if ( a3 )
  {
    *a3 = 1;
  }
  v11 = 0LL;
  v19 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v17 = 64;
    v18 = 0;
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
      (__int64 *)&v19,
      &v18,
      (int *)&v17);
    v11 = v19;
  }
  v12 = CShellUrl::_PidlShellExec(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 6), v8, v11);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  if ( v12 )
  {
LABEL_11:
    if ( a3 )
    {
      *a3 = 0;
    }
    v13 = *((_DWORD *)this + 26) | 0x10u;
    v14 = *((_QWORD *)this + 6);
    v15 = *(_QWORD *)a2;
    if ( v14 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, __int64, __int64))(v15 + 64))(
                             a2,
                             v14,
                             v13);
    }
    else
    {
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, _QWORD, __int64))(v15 + 56))(
                             a2,
                             *((_QWORD *)this + 2),
                             v13);
    }
  }
  return v12;
}
