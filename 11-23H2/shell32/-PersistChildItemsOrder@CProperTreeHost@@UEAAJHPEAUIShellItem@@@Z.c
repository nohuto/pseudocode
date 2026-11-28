/*
 * XREFs of ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1800234E0
 * Callers:
 *     <none>
 * Callees:
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x180021D3C (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 *     ??$?0$$V@PersistFrequentOrdering@FileExplorerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180022688 (--$-0$$V@PersistFrequentOrdering@FileExplorerTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180024060 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005CCA4 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B1F80 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800B2038 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_1800B2038.c)
 *     ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ @ 0x1800BAE2C (--1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x180125814 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     ?NotifyHomeFolderUpdated@@YAXXZ @ 0x180125BF8 (-NotifyHomeFolderUpdated@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1802465D0 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CProperTreeHost::PersistChildItemsOrder(CProperTreeHost *this, int a2, struct IShellItem *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, struct IShellItem *, __int64, __int64 *); // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, __int64, _QWORD, __int64 *); // rbx
  CAutoDestItemsList *v18; // rcx
  int v20; // [rsp+20h] [rbp-E0h]
  _DWORD v21[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  struct IObjectCollection *v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v28[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v29[320]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  FileExplorerTelemetry::PersistFrequentOrdering::PersistFrequentOrdering((__int64)v29, a2);
  v6 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)((char *)this - 352));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 1637LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)v8,
      v20);
    goto LABEL_24;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _BYTE *))(**((_QWORD **)this + 22) + 56LL))(
         *((_QWORD *)this + 22),
         a3,
         0x10000000LL,
         v28) )
  {
    v7 = -2147418113;
    v8 = 2147549183LL;
    v9 = 1641LL;
    goto LABEL_5;
  }
  v24 = 0LL;
  v10 = *((_QWORD *)this + 8);
  v11 = *(__int64 (__fastcall **)(__int64, struct IShellItem *, __int64, __int64 *))(*(_QWORD *)v10 + 144LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v12 = v11(v10, a3, 5LL, &v24);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66D,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v12,
      v20);
LABEL_8:
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v24);
    goto LABEL_24;
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v25);
  v13 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v25);
  v7 = v13;
  if ( v13 < 0 )
  {
    v14 = 1648LL;
    goto LABEL_11;
  }
  do
  {
    v27 = 0LL;
    wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v27, v24, 8LL);
    v22 = PKEY_Namespace_GroupId;
    v23 = 2;
    wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v27, &v22, v21);
    if ( v21[0] == 69 )
    {
      v15 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v25->lpVtbl->AddObject)(v25, v24);
      v7 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x683,
          (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)v15,
          v20);
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v27);
        goto LABEL_12;
      }
    }
    v26 = 0LL;
    v16 = *((_QWORD *)this + 8);
    v17 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 144LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
    LOBYTE(v17) = v17(v16, v24, 0LL, &v26) >= 0;
    Microsoft::WRL::ComPtr<IItem>::operator=(&v24, &v26);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v26);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v27);
  }
  while ( (_BYTE)v17 );
  v13 = CAutoDestItemsList::PersistItemsInOrder(v18, v25);
  v7 = v13;
  if ( v13 < 0 )
  {
    if ( v13 == -2147287007 )
    {
      Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v25);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v24);
      v7 = -2147287007;
      goto LABEL_24;
    }
    v14 = 1679LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v13,
      v20);
LABEL_12:
    Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v25);
    goto LABEL_8;
  }
  if ( a2 )
    NotifyHomeFolderUpdated();
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v29, 0LL);
  Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v25);
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v24);
  v7 = 0;
LABEL_24:
  FileExplorerTelemetry::PersistFrequentOrdering::~PersistFrequentOrdering((FileExplorerTelemetry::PersistFrequentOrdering *)v29);
  return v7;
}
