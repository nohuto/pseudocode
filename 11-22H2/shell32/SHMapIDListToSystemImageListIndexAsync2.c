/*
 * XREFs of SHMapIDListToSystemImageListIndexAsync2 @ 0x1800BE420
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync @ 0x18005F830 (SHMapIDListToSystemImageListIndexAsync.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18000E044 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z @ 0x180022AE8 (-CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAU.c)
 *     SHGetIconIndexFromPIDL @ 0x18004D994 (SHGetIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHMapIDListToSystemImageListIndexAsync2(__int64 **a1, int *a2, int *a3)
{
  unsigned int *v6; // r14
  const ITEMIDLIST **v7; // r15
  const ITEMIDLIST *v8; // rbp
  unsigned int v9; // ebx
  IShellFolder *v10; // r12
  int v11; // eax
  int ILIndexFromItem; // ebx
  int v13; // esi
  struct IRunnableTaskVtbl *v15; // r9
  __int64 *v16; // rcx
  __int64 v17; // rax
  struct IRunnableTask *v18; // rdi
  struct IRunnableTask *v19; // [rsp+40h] [rbp-58h] BYREF
  __int64 v20; // [rsp+48h] [rbp-50h] BYREF

  (*(void (__fastcall **)(__int64 *, GUID *, __int64 *))*a1[1])(a1[1], &GUID_000214e5_0000_0000_c000_000000000046, &v20);
  v6 = (unsigned int *)(a1 + 6);
  v7 = (const ITEMIDLIST **)(a1 + 2);
  if ( !a2 )
    goto LABEL_5;
  v8 = *v7;
  v9 = *v6 | 0x20;
  v10 = (IShellFolder *)a1[1];
  *a2 = -1;
  if ( !v20 )
    goto LABEL_29;
  v11 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, int *))(*(_QWORD *)v20 + 24LL))(v20, v8, v9, a2);
  if ( *a2 == -1 )
    goto LABEL_29;
  if ( !v11 )
  {
LABEL_5:
    ILIndexFromItem = 0;
    goto LABEL_6;
  }
  if ( v11 == -2147483638 )
    ILIndexFromItem = -2147483638;
  else
LABEL_29:
    ILIndexFromItem = _GetILIndexFromItem(v10, v8, v9, a2);
LABEL_6:
  if ( a3 )
    v13 = SHGetIconIndexFromPIDL((IShellFolder *)a1[1], v20, *v7, *v6 | 0x21, a3);
  else
    v13 = 0;
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  if ( ILIndexFromItem < 0 )
  {
    if ( ILIndexFromItem != -2147483638 )
    {
LABEL_25:
      if ( a1[3] && *a1 )
      {
        if ( ((ILIndexFromItem + 0x80000000) & 0x80000000) != 0 || ILIndexFromItem == -2147483638 )
          return (unsigned int)v13;
      }
      else
      {
        return (unsigned int)-2147467259;
      }
      return (unsigned int)ILIndexFromItem;
    }
  }
  else if ( v13 >= 0 )
  {
    return 0;
  }
  if ( ((v13 + 0x80000000) & 0x80000000) == 0 && v13 != -2147483638 )
    goto LABEL_25;
  v15 = (struct IRunnableTaskVtbl *)a1[3];
  if ( !v15 || !*a1 )
    goto LABEL_25;
  ILIndexFromItem = CGetIconTask_CreateInstance(
                      (struct IShellFolder *)a1[1],
                      (const struct _ITEMID_CHILD *)*v7,
                      a3 != 0LL,
                      v15,
                      (struct IRunnableTaskVtbl *)a1[4],
                      (struct IRunnableTaskVtbl *)a1[5],
                      *v6,
                      &v19);
  if ( ILIndexFromItem >= 0 )
  {
    v16 = *a1;
    v17 = **a1;
    v18 = v19;
    ILIndexFromItem = (*(__int64 (__fastcall **)(__int64 *, struct IRunnableTask *, void *, _QWORD, int))(v17 + 24))(
                        v16,
                        v19,
                        &TOID_SHIconExtract,
                        0LL,
                        0x10000000);
    if ( ILIndexFromItem < 0 )
      BYTE1(v18[10].lpVtbl) = 0;
    else
      ILIndexFromItem = -2147483638;
    ((void (__fastcall *)(struct IRunnableTask *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)ILIndexFromItem;
}
