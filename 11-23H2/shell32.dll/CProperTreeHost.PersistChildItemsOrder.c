/*
 * XREFs of ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@PersistFrequentOrdering@FileExplorerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyHomeFolderUpdated@@YAXXZ
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CProperTreeHost::PersistChildItemsOrder(CProperTreeHost *this, int a2, struct IShellItem *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, struct IShellItem *, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v12; // eax
  int Instance; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, __int64 *); // rbx
  CAutoDestItemsList *v18; // rcx
  LONG v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+50h] [rbp-B0h]
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  struct IObjectCollection *v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v27[16]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v28[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  FileExplorerTelemetry::PersistFrequentOrdering::PersistFrequentOrdering((__int64)v28, a2);
  v6 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)((char *)this - 352));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 1637LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)v8);
    goto LABEL_24;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _BYTE *))(**((_QWORD **)this + 22) + 56LL))(
         *((_QWORD *)this + 22),
         a3,
         0x10000000LL,
         v27) )
  {
    v7 = -2147418113;
    v8 = 2147549183LL;
    v9 = 1641LL;
    goto LABEL_5;
  }
  v23 = 0LL;
  v10 = *((_QWORD *)this + 8);
  v11 = *(__int64 (__fastcall **)(__int64, struct IShellItem *, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v10 + 144LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  v12 = v11(v10, a3, 5LL, &v23);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1645LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v12);
LABEL_8:
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v23);
    goto LABEL_24;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v24);
  Instance = CShellItemArrayAsCollection_CreateInstance(
               0LL,
               (__int64)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (__int64)&v24);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v14 = 1648LL;
    goto LABEL_11;
  }
  do
  {
    v26 = 0LL;
    wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v26, v23, 8u);
    v21 = PKEY_Namespace_GroupId;
    v22 = 2;
    wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v26, &v21, v20);
    if ( v20[0] == 69 )
    {
      v15 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))v24->lpVtbl->AddObject)(
              v24,
              v23);
      v7 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1667LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v26);
        goto LABEL_12;
      }
    }
    v25 = 0LL;
    v16 = *((_QWORD *)this + 8);
    v17 = *(int (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, __int64 *))(*(_QWORD *)v16 + 144LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    LOBYTE(v17) = v17(v16, v23, 0LL, &v25) >= 0;
    Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v23, &v25);
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v25);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v26);
  }
  while ( (_BYTE)v17 );
  Instance = CAutoDestItemsList::PersistItemsInOrder(v18, v24);
  v7 = Instance;
  if ( Instance < 0 )
  {
    if ( Instance == -2147287007 )
    {
      Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>((__int64 *)&v24);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v23);
      v7 = -2147287007;
      goto LABEL_24;
    }
    v14 = 1679LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)Instance);
LABEL_12:
    Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>((__int64 *)&v24);
    goto LABEL_8;
  }
  if ( a2 )
  {
    NotifyHomeFolderUpdated();
  }
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v28, 0);
  Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>((__int64 *)&v24);
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v23);
  v7 = 0;
LABEL_24:
  FileExplorerTelemetry::PersistFrequentOrdering::~PersistFrequentOrdering((FileExplorerTelemetry::PersistFrequentOrdering *)v28);
  return v7;
}
