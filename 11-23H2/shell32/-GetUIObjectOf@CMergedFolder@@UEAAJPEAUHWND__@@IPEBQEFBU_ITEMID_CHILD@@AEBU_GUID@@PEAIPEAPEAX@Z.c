/*
 * XREFs of ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801C3D30
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801757A0 (-GetUIObjectOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1801C537C (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     SHCreateFileDataObject @ 0x180356810 (SHCreateFileDataObject.c)
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180457CA8 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1804588EC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::GetUIObjectOf(
        struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        unsigned int a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        GUID *rguid1,
        unsigned int *a6,
        void **a7)
{
  unsigned __int64 v9; // r12
  int v11; // ebp
  const struct _ITEMID_CHILD *const *v12; // r9
  const struct _ITEMID_CHILD **v14; // r9
  unsigned __int64 v15; // r13
  LPVOID *v16; // r15
  __int64 v17; // rbx
  struct IShellFolder *v18; // rcx
  LPVOID *v19; // rdi
  struct _ITEMID_CHILD *v21; // [rsp+40h] [rbp-78h] BYREF
  struct IShellFolder *v22; // [rsp+48h] [rbp-70h] BYREF
  void **v23; // [rsp+50h] [rbp-68h]
  HWND v24; // [rsp+58h] [rbp-60h]
  struct IShellFolder *v25; // [rsp+60h] [rbp-58h] BYREF

  v24 = a2;
  v9 = a3;
  *a7 = 0LL;
  v23 = a7;
  v11 = -2147467263;
  if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
    return (unsigned int)CMergedFolder::_GetContextMenu((CMergedFolder *)this, a2, v9, v12, rguid1, a7);
  if ( IsEqualGUID(rguid1, &IID_IDropTarget) && (unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, *v14) )
  {
    v11 = (*((__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE **, struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, struct IShellFolder **))*this
           + 5))(
            this,
            *a4,
            0LL,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v25);
    if ( v11 >= 0 )
    {
      v11 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, GUID *, void **))v25->lpVtbl->CreateViewObject)(
              v25,
              a2,
              rguid1,
              a7);
      ((void (__fastcall *)(struct IShellFolder *))v25->lpVtbl->Release)(v25);
    }
  }
  else if ( !IsEqualGUID(rguid1, &IID_IExtractImage)
         && !IsEqualGUID(rguid1, &GUID_d4029ec0_0920_11d1_9a0b_00c04fc2d6c1)
         && !IsEqualGUID(rguid1, &IID_IThumbnailProvider)
         || !(unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, *a4) )
  {
    if ( IsEqualGUID(rguid1, &IID_IDataObject) )
      return (unsigned int)SHCreateFileDataObject(this[11], v9, a4, 0LL, (__int64)a7);
    v11 = -2147024882;
    v15 = v9;
    v16 = (LPVOID *)operator new(saturated_mul(v9, 8uLL));
    if ( v16 )
    {
      v17 = 0LL;
      v11 = -2147467259;
      v25 = 0LL;
      if ( (_DWORD)v9 )
      {
        do
        {
          if ( (int)CMergedFolder::_NamespaceForItem((CMergedFolder *)this, *a4, 0x2000u, 0x2000u, &v22, &v21, 0LL, 0) < 0 )
          {
            v18 = v25;
          }
          else
          {
            v18 = v22;
            v16[v17] = v21;
            v17 = (unsigned int)(v17 + 1);
            v25 = v18;
          }
          ++a4;
          --v15;
        }
        while ( v15 );
        if ( (_DWORD)v17 )
        {
          v11 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, _QWORD, LPVOID *, GUID *, _QWORD, void **))v18->lpVtbl->GetUIObjectOf)(
                  v18,
                  v24,
                  (unsigned int)v17,
                  v16,
                  rguid1,
                  0LL,
                  v23);
          v19 = v16;
          do
          {
            CoTaskMemFree(*v19++);
            --v17;
          }
          while ( v17 );
        }
      }
      CZeroInitNew::operator delete(v16);
    }
  }
  return (unsigned int)v11;
}
