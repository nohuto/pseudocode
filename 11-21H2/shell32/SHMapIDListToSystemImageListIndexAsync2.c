/*
 * XREFs of SHMapIDListToSystemImageListIndexAsync2 @ 0x1800D0050
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync @ 0x18002BDC0 (SHMapIDListToSystemImageListIndexAsync.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180067A84 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z @ 0x1800D03A4 (-CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAU.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHMapIDListToSystemImageListIndexAsync2(__int64 **a1, int *a2, int *a3)
{
  const ITEMIDLIST *v6; // rbp
  unsigned int v7; // ebx
  IShellFolder *v8; // r15
  int v9; // eax
  int ILIndexFromItem; // ebx
  int v11; // esi
  const ITEMIDLIST *v13; // rbp
  unsigned int v14; // esi
  IShellFolder *v15; // r15
  int v16; // eax
  void (*v17)(void *, void *, int, int); // r9
  __int64 *v18; // rcx
  __int64 v19; // rax
  struct IRunnableTask *v20; // rdi
  struct IRunnableTask *v21; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+48h] [rbp-50h] BYREF

  (*(void (__fastcall **)(__int64 *, GUID *, __int64 *))*a1[1])(a1[1], &GUID_000214e5_0000_0000_c000_000000000046, &v22);
  if ( !a2 )
    goto LABEL_5;
  v6 = (const ITEMIDLIST *)a1[2];
  v7 = *((_DWORD *)a1 + 12) | 0x20;
  v8 = (IShellFolder *)a1[1];
  *a2 = -1;
  if ( !v22 )
    goto LABEL_33;
  v9 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, int *))(*(_QWORD *)v22 + 24LL))(v22, v6, v7, a2);
  if ( *a2 == -1 )
    goto LABEL_33;
  if ( !v9 )
  {
LABEL_5:
    ILIndexFromItem = 0;
    goto LABEL_6;
  }
  if ( v9 == -2147483638 )
    ILIndexFromItem = -2147483638;
  else
LABEL_33:
    ILIndexFromItem = _GetILIndexFromItem(v8, v6, v7, a2);
LABEL_6:
  if ( !a3 )
  {
LABEL_7:
    v11 = 0;
    goto LABEL_8;
  }
  v13 = (const ITEMIDLIST *)a1[2];
  v14 = *((_DWORD *)a1 + 12) | 0x21;
  v15 = (IShellFolder *)a1[1];
  *a3 = -1;
  if ( !v22 )
    goto LABEL_35;
  v16 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, int *))(*(_QWORD *)v22 + 24LL))(
          v22,
          v13,
          v14,
          a3);
  if ( *a3 == -1 )
    goto LABEL_35;
  if ( !v16 )
    goto LABEL_7;
  if ( v16 == -2147483638 )
    v11 = -2147483638;
  else
LABEL_35:
    v11 = _GetILIndexFromItem(v15, v13, v14, a3);
LABEL_8:
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  if ( ILIndexFromItem < 0 )
  {
    if ( ILIndexFromItem != -2147483638 )
    {
LABEL_22:
      if ( a1[3] && *a1 )
      {
        if ( ((ILIndexFromItem + 0x80000000) & 0x80000000) != 0 || ILIndexFromItem == -2147483638 )
          return (unsigned int)v11;
      }
      else
      {
        return (unsigned int)-2147467259;
      }
      return (unsigned int)ILIndexFromItem;
    }
  }
  else if ( v11 >= 0 )
  {
    return 0;
  }
  if ( ((v11 + 0x80000000) & 0x80000000) == 0 && v11 != -2147483638 )
    goto LABEL_22;
  v17 = (void (*)(void *, void *, int, int))a1[3];
  if ( !v17 || !*a1 )
    goto LABEL_22;
  ILIndexFromItem = CGetIconTask_CreateInstance(
                      (struct IShellFolder *)a1[1],
                      (const struct _ITEMID_CHILD *)a1[2],
                      a3 != 0LL,
                      v17,
                      a1[4],
                      a1[5],
                      *((_DWORD *)a1 + 12),
                      &v21);
  if ( ILIndexFromItem >= 0 )
  {
    v18 = *a1;
    v19 = **a1;
    v20 = v21;
    ILIndexFromItem = (*(__int64 (__fastcall **)(__int64 *, struct IRunnableTask *, void *, _QWORD, int))(v19 + 24))(
                        v18,
                        v21,
                        &TOID_SHIconExtract,
                        0LL,
                        0x10000000);
    if ( ILIndexFromItem < 0 )
      BYTE1(v20[10].lpVtbl) = 0;
    else
      ILIndexFromItem = -2147483638;
    ((void (__fastcall *)(struct IRunnableTask *))v20->lpVtbl->Release)(v20);
  }
  return (unsigned int)ILIndexFromItem;
}
