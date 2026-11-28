/*
 * XREFs of ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800BDFAC
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800BC1F4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A721C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800BC4F0 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C1484 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x180107E68 (-SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::Initialize(
        CShellFolderSetEnumTask *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMID_CHILD *a4,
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
  int v17; // ebx
  __int64 v18; // rax
  void *v19; // [rsp+30h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown *v21; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+60h] [rbp-20h]
  __int64 v25; // [rsp+68h] [rbp-18h]

  *((_DWORD *)this + 25) = a7;
  *((_DWORD *)this + 24) = a6;
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 26) = a8;
  if ( a8 )
    *((_DWORD *)this + 24) = a6 | 0x2000;
  IUnknown_Set((IUnknown **)this + 14, punk);
  if ( (int)IUnknown_QueryCurrentView(a9, &GUID_d92e45a1_c7c0_4380_bea1_10beb57d9610, &v19) >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v19 + 40LL))(v19, v22) == 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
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
  if ( a8 )
  {
    if ( !*((_QWORD *)this + 15) )
    {
      v17 = 0;
      if ( (int)SHBindToHandlerByIDList(a3, v12, v13, v14, &v19) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v19 + 24LL))(v19, v23) >= 0 )
        {
          v18 = TOPVIEWID_ByFolder - v24;
          if ( (_QWORD)TOPVIEWID_ByFolder == v24 )
            v18 = *((_QWORD *)&TOPVIEWID_ByFolder + 1) - v25;
          LOBYTE(v17) = v18 == 0;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( v17 && (int)IUnknown_QueryCurrentView(a9, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v21) >= 0 )
        {
          if ( (int)IUnknown_QueryObject(
                      v21,
                      &stru_1806B8000,
                      &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                      (void **)this + 16) >= 0
            && (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 16))(
                 *((_QWORD *)this + 16),
                 &GUID_dfd74723_75db_40b9_b7fa_f04285fdd0b5,
                 &v19) >= 0 )
          {
            SafeRelease<IItemCollection>((__int64 *)this + 16);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
          }
          ((void (__fastcall *)(struct IUnknown *))v21->lpVtbl->Release)(v21);
        }
      }
    }
  }
  result = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 10);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      return SHILCloneFirst(a4, (struct _ITEMID_CHILD **)this + 11);
  }
  return result;
}
