/*
 * XREFs of ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x180526610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180061B5C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ??1?$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180079598 (--1-$ComPtr@UIClassFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x1801241B4 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     ?NotifyHomeFolderUpdated@@YAXXZ @ 0x180124758 (-NotifyHomeFolderUpdated@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1803412F8 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ @ 0x180525678 (-GetPinnedSection@CProperTreeHost@@AEAA-AV-$optional@UPinnedSectionRange@CProperTreeHost@@@std@@.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x180525D68 (-IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::OnDrop(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        unsigned int a4)
{
  CProperTreeHost *v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  int InitializedDestinationList; // eax
  __int64 v13; // rdx
  unsigned int v14; // edi
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v16; // eax
  __int64 PinnedSection; // rax
  __int64 v18; // rdx
  _BYTE v19[16]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v8 = (CProperTreeHost *)((char *)this - 360);
  v9 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)((char *)this - 360));
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x963,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( (!a2
     || !(*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 20)
                                                                                         + 56LL))(
           *((_QWORD *)this + 20),
           a2,
           0x10000000LL,
           &v20))
    && a4 != -1 )
  {
    if ( !CProperTreeHost::IsValidDropPosition(v8, a4, -1) )
      return 2147942487LL;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v22);
    InitializedDestinationList = GetInitializedDestinationList(0, &v22);
    v10 = InitializedDestinationList;
    if ( InitializedDestinationList < 0 )
    {
      v13 = 2419LL;
      goto LABEL_13;
    }
    InitializedDestinationList = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(
                                   a3,
                                   &v21);
    v10 = InitializedDestinationList;
    if ( InitializedDestinationList < 0 )
    {
      v13 = 2421LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)InitializedDestinationList);
LABEL_26:
      Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v22);
      return v10;
    }
    v14 = 0;
    if ( v21 )
    {
      do
      {
        v20 = 0LL;
        GetItemAt = a3->lpVtbl->GetItemAt;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        v16 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(a3, v14, &v20);
        v10 = v16;
        if ( v16 < 0 )
        {
          v18 = 2426LL;
          goto LABEL_25;
        }
        PinnedSection = CProperTreeHost::GetPinnedSection(v8, (__int64)v19);
        if ( !*(_BYTE *)(PinnedSection + 8) )
          std::_Throw_bad_optional_access();
        a4 -= *(_DWORD *)PinnedSection;
        v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 56LL))(v22, v20, a4);
        v10 = v16;
        if ( v16 < 0 )
        {
          v18 = 2430LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v20);
          goto LABEL_26;
        }
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v20);
        ++v14;
      }
      while ( v14 < v21 );
      if ( v21 )
        NotifyHomeFolderUpdated();
    }
    Microsoft::WRL::ComPtr<IClassFactory>::~ComPtr<IClassFactory>(&v22);
  }
  return 0LL;
}
