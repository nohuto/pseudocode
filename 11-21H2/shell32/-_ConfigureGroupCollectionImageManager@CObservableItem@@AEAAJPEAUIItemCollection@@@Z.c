/*
 * XREFs of ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1804576C8
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x18045AEEC (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800607CC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CObservableItem::_ConfigureGroupCollectionImageManager(
        CObservableItem *this,
        struct IItemCollection *a2)
{
  unsigned int v4; // esi
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _DWORD *); // rdi
  __int64 (__fastcall *v6)(_QWORD, GUID *, _DWORD *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, const struct _GUID *, GUID *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, const struct _GUID *, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v12)(struct IItemCollection *, GUID *, __int64 *); // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, const struct _GUID *, GUID *, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, const struct _GUID *, GUID *, __int64 *); // rdi
  struct IItemCollection *v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  int v21; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v22[3]; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  memset(v22, 0, sizeof(v22));
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, _DWORD *))*((_QWORD *)this + 19);
  v6 = **v5;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22[1]);
  v7 = v6(v5, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v22[1]);
  if ( v7 >= 0 )
  {
    v19 = 0LL;
    v8 = *(_QWORD *)&v22[1];
    v9 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(**(_QWORD **)&v22[1] + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    v7 = v9(v8, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v19);
    if ( v7 >= 0 )
    {
      LODWORD(v20) = 0;
      v21 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v19 + 96LL))(v19, &v20, &v21);
      if ( v7 >= 0 )
        v4 = v20;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    if ( v7 >= 0 )
    {
      v19 = 0LL;
      v10 = *(_QWORD *)&v22[1];
      v11 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(**(_QWORD **)&v22[1] + 24LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      v7 = v11(v10, &OID_ImageManager, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &v19);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v19 + 128LL))(v19, v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      if ( v7 >= 0 )
      {
        v20 = 0LL;
        v18 = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
        v12 = **(__int64 (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a2;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        v7 = v12(a2, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v20);
        if ( v7 >= 0 )
        {
          v23 = 0LL;
          v13 = v20;
          v14 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
          v7 = v14(v13, &OID_ImageManager, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &v23);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 120LL))(v23, v22[0]);
            if ( v7 >= 0 )
            {
              if ( v4 )
              {
                v19 = 0LL;
                v15 = v20;
                v16 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
                v7 = v16(v15, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v19);
                if ( v7 >= 0 )
                {
                  SHComputeDPI(*((HWND *)this + 36), &v21, 0LL);
                  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 88LL))(
                         v19,
                         v4,
                         (unsigned int)v21);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
        }
        Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22[1]);
  return (unsigned int)v7;
}
