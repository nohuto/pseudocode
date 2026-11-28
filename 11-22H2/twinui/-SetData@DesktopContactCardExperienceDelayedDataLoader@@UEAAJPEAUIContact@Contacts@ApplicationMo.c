/*
 * XREFs of ?SetData@DesktopContactCardExperienceDelayedDataLoader@@UEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1801E3E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E32E4 (--$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 */

__int64 __fastcall DesktopContactCardExperienceDelayedDataLoader::SetData(
        DesktopContactCardExperienceDelayedDataLoader *this,
        struct IContact *a2)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, void *, GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, _QWORD); // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v19 = 0LL;
  v18 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v18,
                      &hstringHeader);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)ppv);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v7 = v18;
    v16 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v9 = v8(v7, &unk_1804CF3A0, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v16);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = v16;
      v17 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.QuickConnect",
        0x2Eu,
        0x2Du);
      v12 = v11(v10, v21, &v17);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v12 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
                &v17,
                (__int64 *)&v19);
        v6 = v12;
        if ( v12 >= 0 )
        {
          v14 = *v19;
          *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *((_OWORD *)this + 4);
          v12 = (*(__int64 (__fastcall **)(__int64 *, HSTRING_HEADER *, struct IContact *))(v14 + 56))(
                  v19,
                  &hstringHeader,
                  a2);
          v6 = v12;
          if ( v12 >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
            v6 = 0;
            goto LABEL_14;
          }
          v13 = 114LL;
        }
        else
        {
          v13 = 110LL;
        }
      }
      else
      {
        v13 = 108LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (int)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (int)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return v6;
}
