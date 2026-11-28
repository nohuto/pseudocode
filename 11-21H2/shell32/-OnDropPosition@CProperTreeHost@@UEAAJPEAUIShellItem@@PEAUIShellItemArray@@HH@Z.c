/*
 * XREFs of ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1804943E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x180492E40 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180493198 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z @ 0x180493928 (-IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z.c)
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
  __int64 v12; // r9
  __int64 v13; // rdx
  int FirstUnpinnedPosition; // eax
  CProperTreeHost *v15; // rcx
  int InitializedDestinationList; // eax
  __int64 v17; // rdx
  int v19; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+28h] [rbp-28h] BYREF
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a3->lpVtbl->GetCount)(a3, &v22);
  if ( (v8 & 0x80000000) == 0 )
  {
    if ( v22 != 1 )
    {
      v8 = -2147418113;
      v9 = 2313LL;
      goto LABEL_3;
    }
    v21 = 0LL;
    GetItemAt = a3->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    v11 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(a3, 0LL, &v21);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 2316LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\shell32\\propertreehost.cpp",
        (const char *)v12);
LABEL_20:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      return v8;
    }
    FirstUnpinnedPosition = CProperTreeHost::FindFirstUnpinnedPosition((CProperTreeHost *)((char *)this - 360), &v19);
    v8 = FirstUnpinnedPosition;
    if ( FirstUnpinnedPosition < 0 )
    {
      v12 = (unsigned int)FirstUnpinnedPosition;
      v13 = 2320LL;
      goto LABEL_12;
    }
    if ( !CProperTreeHost::IsValidDropPosition(v15, v19, a4, a5) )
    {
      v8 = -2147024809;
      v12 = 2147942487LL;
      v13 = 2321LL;
      goto LABEL_12;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    InitializedDestinationList = GetInitializedDestinationList(0, &v20);
    v8 = InitializedDestinationList;
    if ( InitializedDestinationList >= 0 )
    {
      InitializedDestinationList = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 56LL))(
                                     v20,
                                     v21,
                                     a4);
      v8 = InitializedDestinationList;
      if ( InitializedDestinationList >= 0 )
      {
        v8 = 0;
        goto LABEL_19;
      }
      v17 = 2326LL;
    }
    else
    {
      v17 = 2325LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)InitializedDestinationList);
LABEL_19:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    goto LABEL_20;
  }
  v9 = 2312LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\propertreehost.cpp", (const char *)v8);
  return v8;
}
