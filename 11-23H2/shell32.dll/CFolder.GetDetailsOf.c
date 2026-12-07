/*
 * XREFs of ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z
 *     ?_GetShellDetails@CFolder@@AEAAPEAUIShellDetails@@XZ
 *     ?GetInfoTipHelpEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolder::GetDetailsOf(CFolder *this, struct tagVARIANT *a2, unsigned int a3, unsigned __int16 **a4)
{
  const struct _ITEMID_CHILD *IDListFromVariant; // rax
  __int64 v9; // rdx
  const ITEMIDLIST *v10; // rbx
  __int64 v11; // rcx
  struct IShellDetails *ShellDetails; // rax
  unsigned __int16 *v13; // rax
  int v14; // [rsp+30h] [rbp-958h] BYREF
  STRRET pstr; // [rsp+38h] [rbp-950h] BYREF
  WCHAR pszBuf[1024]; // [rsp+150h] [rbp-838h] BYREF

  *a4 = 0LL;
  if ( *((_DWORD *)this + 6) )
  {
    return 2147942405LL;
  }
  pszBuf[0] = 0;
  IDListFromVariant = CFolderItem::_GetIDListFromVariant(a2);
  v10 = (const ITEMIDLIST *)IDListFromVariant;
  if ( a3 == -1 )
  {
    if ( IDListFromVariant )
    {
      GetInfoTipHelpEx(*((struct IShellFolder **)this + 13), v9, IDListFromVariant, (char *)pszBuf);
    }
  }
  else
  {
    v11 = *((_QWORD *)this + 14);
    v14 = 0;
    pstr.uType = 2;
    pstr.cStr[0] = 0;
    if ( !v11
      || (*(unsigned int (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, int *))(*(_QWORD *)v11 + 144LL))(
           v11,
           IDListFromVariant,
           a3,
           &v14) == -2147467263 )
    {
      ShellDetails = CFolder::_GetShellDetails(this);
      if ( ShellDetails )
      {
        ((void (__fastcall *)(struct IShellDetails *, const ITEMIDLIST *, _QWORD, int *))ShellDetails->lpVtbl[1].ColumnClick)(
          ShellDetails,
          v10,
          a3,
          &v14);
      }
    }
    StrRetToBufW(&pstr, v10, pszBuf, 0x400u);
  }
  v13 = SysAllocString(pszBuf);
  *a4 = v13;
  return v13 == 0LL ? 0x8007000E : 0;
}
