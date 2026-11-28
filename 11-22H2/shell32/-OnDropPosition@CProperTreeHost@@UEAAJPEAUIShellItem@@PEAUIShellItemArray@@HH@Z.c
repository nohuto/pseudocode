/*
 * XREFs of ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x180526860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180061B5C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180079598 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x180525D68 (-IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::OnDropPosition(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        unsigned int a4,
        int a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v11; // eax
  int InitializedDestinationList; // eax
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a3->lpVtbl->GetCount)(a3, &v17);
  if ( (v8 & 0x80000000) == 0 )
  {
    if ( v17 != 1 )
    {
      v8 = -2147418113;
      v9 = 2448LL;
      goto LABEL_3;
    }
    v16 = 0LL;
    GetItemAt = a3->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
    v11 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(a3, 0LL, &v16);
    v8 = v11;
    if ( v11 >= 0 )
    {
      if ( CProperTreeHost::IsValidDropPosition((CProperTreeHost *)((char *)this - 360), a4, a5) )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v15);
        InitializedDestinationList = GetInitializedDestinationList(0, &v15);
        v8 = InitializedDestinationList;
        if ( InitializedDestinationList >= 0 )
        {
          InitializedDestinationList = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 56LL))(
                                         v15,
                                         v16,
                                         a4);
          v8 = InitializedDestinationList;
          if ( InitializedDestinationList >= 0 )
          {
            Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v15);
            v8 = 0;
            goto LABEL_16;
          }
          v13 = 2459LL;
        }
        else
        {
          v13 = 2458LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)InitializedDestinationList);
        Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v15);
      }
      else
      {
        v8 = -2147024809;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x993,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v11);
    }
LABEL_16:
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v16);
    return v8;
  }
  v9 = 2447LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)v8);
  return v8;
}
