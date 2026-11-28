/*
 * XREFs of ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x180494790
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180007FAC (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180076238 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18021EA78 (--0-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180232808 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ @ 0x180492740 (--1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x180494A8C (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 *     ?StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ @ 0x18049AC8C (-StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::PersistChildItemsOrder(CProperTreeHost *this, int a2, struct IShellItem *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, struct IShellItem *, __int64, __int64 *); // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, __int64, _QWORD, __int64 *); // rbx
  CAutoDestItemsList *v17; // rcx
  unsigned __int64 v18; // r9
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  struct IObjectCollection *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[8]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"PersistFrequentOrdering");
  v24[0] = &FileExplorerTelemetry::PersistFrequentOrdering::`vftable';
  FileExplorerTelemetry::PersistFrequentOrdering::StartActivity((FileExplorerTelemetry::PersistFrequentOrdering *)v24);
  v6 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 352));
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _BYTE *))(**((_QWORD **)this + 21) + 56LL))(
           *((_QWORD *)this + 21),
           a3,
           0x10000000LL,
           v23) )
    {
      v7 = -2147418113;
      v8 = 2147549183LL;
      v9 = 1696LL;
      goto LABEL_5;
    }
    v20 = 0LL;
    v10 = *((_QWORD *)this + 8);
    v11 = *(__int64 (__fastcall **)(__int64, struct IShellItem *, __int64, __int64 *))(*(_QWORD *)v10 + 144LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    v12 = v11(v10, a3, 5LL, &v20);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A4,
        (int)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v12);
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      goto LABEL_24;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v21);
    v13 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v21);
    v7 = v13;
    if ( v13 >= 0 )
    {
      do
      {
        v13 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v21->lpVtbl->AddObject)(v21, v20);
        v7 = v13;
        if ( v13 < 0 )
        {
          v14 = 1710LL;
          goto LABEL_20;
        }
        v22 = 0LL;
        v15 = *((_QWORD *)this + 8);
        v16 = *(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 144LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        LOBYTE(v16) = v16(v15, v20, 0LL, &v22) >= 0;
        Microsoft::WRL::ComPtr<IShellItem>::operator=(&v20, &v22);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      }
      while ( (_BYTE)v16 );
      v7 = CAutoDestItemsList::PersistItemsInOrder(v17, v21);
      if ( v7 >= 0 )
      {
        if ( a2 )
          SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
        wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v24, 0);
        v7 = 0;
        goto LABEL_22;
      }
      if ( v7 == -2147287007 )
      {
        v7 = -2147287007;
        goto LABEL_22;
      }
      v18 = (unsigned int)v7;
      v14 = 1721LL;
    }
    else
    {
      v14 = 1703LL;
LABEL_20:
      v18 = (unsigned int)v13;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\shell32\\propertreehost.cpp",
      (const char *)v18);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v21);
    goto LABEL_23;
  }
  v8 = (unsigned int)v6;
  v9 = 1692LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\propertreehost.cpp", (const char *)v8);
LABEL_24:
  FileExplorerTelemetry::PersistFrequentOrdering::~PersistFrequentOrdering((FileExplorerTelemetry::PersistFrequentOrdering *)v24);
  return (unsigned int)v7;
}
