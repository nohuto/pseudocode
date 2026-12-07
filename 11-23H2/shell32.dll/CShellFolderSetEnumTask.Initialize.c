/*
 * XREFs of ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z
 *     ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShellFolderSetEnumTask::Initialize(
        CShellFolderSetEnumTask *this,
        HWND a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        IUnknown *punk,
        unsigned int a6,
        int a7,
        int a8,
        struct IUnknown *a9)
{
  struct IBindCtx *v12; // rdx
  const struct _GUID *v13; // r8
  const struct _GUID *v14; // r9
  BOOL v15; // ebx
  __int64 result; // rax
  void *v17; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  struct IUnknown *v19; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v20[8]; // [rsp+38h] [rbp-18h] BYREF

  *((_DWORD *)this + 25) = a7;
  *((_DWORD *)this + 24) = a6;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 26) = a8;
  if ( a8 )
  {
    *((_DWORD *)this + 24) = a6 | 0x2000;
  }
  IUnknown_Set((IUnknown **)this + 14, punk);
  if ( (int)IUnknown_QueryCurrentView(a9, &GUID_d92e45a1_c7c0_4380_bea1_10beb57d9610, &v17) >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v17 + 40LL))(v17, v20) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v15 )
    {
      if ( IUnknown_QueryService(
             a9,
             (const GUID *const)&SID_SNavBar,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        IUnknown_QueryObject(
          (struct IUnknown *)ppvOut,
          &IID_IItemStore,
          &GUID_df44cd5d_9ae9_4935_980a_e8add2246d41,
          (void **)this + 15);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
  if ( a8
    && !*((_QWORD *)this + 15)
    && (unsigned int)CanUseViewItemCollection(a3, v12, v13, v14)
    && (int)IUnknown_QueryCurrentView(a9, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v19) >= 0 )
  {
    if ( (int)IUnknown_QueryObject(
                v19,
                &OID_ItemCollection,
                &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                (void **)this + 16) >= 0
      && (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 16))(
           *((_QWORD *)this + 16),
           &GUID_dfd74723_75db_40b9_b7fa_f04285fdd0b5,
           &v17) >= 0 )
    {
      SafeRelease<IItemCollection>((__int64 *)this + 16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
  }
  result = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a3, (struct _ITEMIDLIST_RELATIVE **)this + 10);
  if ( (int)result >= 0 )
  {
    if ( a4 )
    {
      return SHILCloneFirst(a4, (struct _ITEMID_CHILD **)this + 11);
    }
  }
  return result;
}
