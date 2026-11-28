/*
 * XREFs of ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1803D722C
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D867C (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180071800 (DPA_Sort.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18016F338 (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x1803D3AEC (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x1803D5A40 (-Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     DPA_Merge @ 0x1805DE17C (DPA_Merge.c)
 */

__int64 __fastcall CMergedFolder::_AcquireObjects(LPARAM lParam)
{
  unsigned int v1; // ebx
  struct _DPA *v2; // rsi
  int i; // r15d
  struct _DPA *v5; // rcx
  _QWORD *Ptr; // rax
  HDPA *v7; // r12
  HDPA v8; // rax
  CMergedFldrItem *v9; // rax
  CMergedFolder *v10; // rcx
  CMergedFldrItem *v11; // r13
  struct _DPA *v12; // rcx
  unsigned int *v13; // rax
  struct _ITEMID_CHILD *v15; // [rsp+30h] [rbp-30h] BYREF
  struct _DPA *v16; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v19[8]; // [rsp+50h] [rbp-10h] BYREF

  v1 = 0;
  *(_DWORD *)(lParam + 156) = 1;
  v2 = 0LL;
  v16 = 0LL;
  for ( i = 0; ; ++i )
  {
    v5 = *(struct _DPA **)(lParam + 96);
    if ( !v5 )
      break;
    Ptr = DPA_GetPtr(v5, i);
    if ( !Ptr )
      break;
    v7 = (HDPA *)(lParam + 136);
    if ( i )
      v7 = &v16;
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(*(_QWORD *)*Ptr + 32LL))(
            *Ptr,
            0LL,
            2048LL,
            &v18) )
    {
      if ( *v7 || (v8 = DPA_Create(4), *v7 = v8, v2 = v16, v8) )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v18 + 24LL))(
                   v18,
                   1LL,
                   &pv,
                   v19) )
        {
          v9 = (CMergedFldrItem *)operator new(0x20uLL);
          if ( v9 )
          {
            v11 = v9;
            if ( (int)CMergedFolder::_CreateWrap(v10, (const struct _ITEMID_CHILD *)pv, i, 0, &v15) < 0
              || !(unsigned int)CMergedFldrItem::Init(
                                  v11,
                                  (struct IShellFolder *)((lParam + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)lParam >> 64)),
                                  (const ITEMIDLIST *)v15,
                                  i)
              || DPA_InsertPtr(*v7, 0x7FFFFFFF, v11) == -1 )
            {
              CMergedFldrItem::`scalar deleting destructor'(v11);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v2 && !*(_QWORD *)(lParam + 136) )
    {
      *(_QWORD *)(lParam + 136) = v2;
      v2 = 0LL;
      v16 = 0LL;
    }
    v12 = *(struct _DPA **)(lParam + 136);
    if ( v12 )
    {
      if ( v2 )
      {
        DPA_Merge(v12, v2, 4u, CMergedFolder::_Compare, CMergedFolder::_Merge, lParam);
        DPA_DestroyCallback(v2, CMergedFolder::_DestroyObjectsProc, 0LL);
        v2 = 0LL;
        v16 = 0LL;
      }
      else
      {
        DPA_Sort(v12, CMergedFolder::_Compare, lParam);
      }
    }
  }
  v13 = *(unsigned int **)(lParam + 136);
  *(_DWORD *)(lParam + 156) = 0;
  if ( v13 )
    return *v13;
  return v1;
}
