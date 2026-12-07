/*
 * XREFs of ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
          v13,
          (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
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
        2451LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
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
    v9,
    (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)v8);
  return v8;
}
