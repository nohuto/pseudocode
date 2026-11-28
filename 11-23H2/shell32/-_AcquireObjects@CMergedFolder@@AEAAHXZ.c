/*
 * XREFs of ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x180456F28
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180458228 (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     DPA_Sort @ 0x1800879B4 (DPA_Sort.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1801C4BB0 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x180453A3C (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x180455810 (-Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     DPA_Merge @ 0x18068AFD0 (DPA_Merge.c)
 */

__int64 __fastcall CMergedFolder::_AcquireObjects(LPARAM lParam)
{
  unsigned int v1; // ebx
  struct _DPA *v2; // rsi
  int v3; // r13d
  struct _DPA **v4; // rdi
  struct _DPA *v6; // rcx
  _QWORD *Ptr; // rax
  HDPA *v8; // r15
  HDPA v9; // rax
  HDPA *v10; // rsi
  CMergedFolder *v11; // rcx
  CMergedFldrItem *v12; // r15
  struct _DPA *v13; // rcx
  struct _DPA *v14; // rax
  struct _ITEMID_CHILD *v16; // [rsp+38h] [rbp-38h] BYREF
  struct _DPA *v17; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  char v20[8]; // [rsp+58h] [rbp-18h] BYREF

  v1 = 0;
  *(_DWORD *)(lParam + 156) = 1;
  v2 = 0LL;
  v17 = 0LL;
  v3 = 0;
  v4 = (struct _DPA **)(lParam + 136);
  while ( 1 )
  {
    v6 = *(struct _DPA **)(lParam + 96);
    if ( !v6 )
      break;
    Ptr = DPA_GetPtr(v6, v3);
    if ( !Ptr )
      goto LABEL_27;
    v8 = &v17;
    if ( !v3 )
      v8 = v4;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(*(_QWORD *)*Ptr + 32LL))(
            *Ptr,
            0LL,
            2048LL,
            &v19) )
    {
      if ( *v8 || (v9 = DPA_Create(4), (*v8 = v9) != 0LL) )
      {
        v10 = v8;
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, char *))(*(_QWORD *)v19 + 24LL))(
                   v19,
                   1LL,
                   &pv,
                   v20) )
        {
          v12 = (CMergedFldrItem *)operator new(0x20uLL);
          if ( v12
            && ((int)CMergedFolder::_CreateWrap(v11, (const struct _ITEMID_CHILD *)pv, v3, 0, &v16) < 0
             || !(unsigned int)CMergedFldrItem::Init(
                                 v12,
                                 (struct IShellFolder *)((lParam + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)lParam >> 64)),
                                 (const ITEMIDLIST *)v16,
                                 v3)
             || DPA_InsertPtr(*v10, 0x7FFFFFFF, v12) == -1) )
          {
            CMergedFldrItem::`scalar deleting destructor'(v12);
          }
          CoTaskMemFree(pv);
        }
      }
      v2 = v17;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( !v2 )
      goto LABEL_21;
    if ( !*v4 )
    {
      *v4 = v2;
      v2 = 0LL;
      v17 = 0LL;
LABEL_21:
      if ( !*v4 )
        goto LABEL_25;
    }
    v13 = *v4;
    if ( v2 )
    {
      DPA_Merge(v13, v2, 4u, CMergedFolder::_Compare, CMergedFolder::_Merge, lParam);
      DPA_DestroyCallback(v2, CMergedFolder::_DestroyObjectsProc, 0LL);
      v2 = 0LL;
      v17 = 0LL;
    }
    else
    {
      DPA_Sort(v13, CMergedFolder::_Compare, lParam);
    }
LABEL_25:
    ++v3;
  }
  v4 = (struct _DPA **)(lParam + 136);
LABEL_27:
  v14 = *v4;
  *(_DWORD *)(lParam + 156) = 0;
  if ( v14 )
    return *(unsigned int *)v14;
  return v1;
}
