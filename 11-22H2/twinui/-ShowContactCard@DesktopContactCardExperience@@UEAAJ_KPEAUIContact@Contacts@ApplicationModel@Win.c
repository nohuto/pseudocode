/*
 * XREFs of ?ShowContactCard@DesktopContactCardExperience@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801E4080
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
 *     ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x1801E3570 (--$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDela.c)
 */

__int64 __fastcall DesktopContactCardExperience::ShowContactCard(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        __int64 a6,
        int a7,
        char a8,
        _QWORD *a9)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v14; // ebx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, void *, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64, _QWORD); // rdi
  int v20; // eax
  __int64 v21; // rdx
  IUnknown_vtbl *v22; // rax
  __int64 v25; // [rsp+50h] [rbp-69h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-61h] BYREF
  IUnknown *pUnk; // [rsp+60h] [rbp-59h] BYREF
  __int64 v28; // [rsp+68h] [rbp-51h] BYREF
  __int128 v29; // [rsp+70h] [rbp-49h] BYREF
  GUID pguid; // [rsp+80h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-29h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+3Fh]

  pUnk = 0LL;
  v28 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v28,
                      &v29);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)ppv);
  v14 = Instance;
  if ( Instance >= 0 )
  {
    v15 = v28;
    v25 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v28 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    v17 = v16(v15, &unk_1804CF3A0, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v25);
    v14 = v17;
    if ( v17 >= 0 )
    {
      v18 = v25;
      v26 = 0LL;
      v19 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      v32 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.QuickConnect",
        0x2Eu,
        0x2Du);
      v20 = v19(v18, v32, &v26);
      v14 = v20;
      if ( v20 >= 0 )
      {
        v20 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
                &v26,
                (__int64 *)&pUnk);
        v14 = v20;
        if ( v20 >= 0 )
        {
          CoAllowSetForegroundWindow(pUnk, 0LL);
          v20 = CoCreateGuid(&pguid);
          v14 = v20;
          if ( v20 >= 0 )
          {
            if ( a8
              && (v20 = Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperienceDelayedDataLoader,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,_GUID &>(
                          a9,
                          &pguid),
                  v14 = v20,
                  v20 < 0) )
            {
              v21 = 63LL;
            }
            else
            {
              v22 = pUnk->__vftable;
              v29 = *a4;
              *(GUID *)&hstringHeader.Reserved.Reserved1 = pguid;
              v20 = ((__int64 (__fastcall *)(IUnknown *, HSTRING_HEADER *, __int64, __int64, __int128 *, int, __int64, int, char))v22[2].QueryInterface)(
                      pUnk,
                      &hstringHeader,
                      a2,
                      a3,
                      &v29,
                      a5,
                      a6,
                      a7,
                      a8);
              v14 = v20;
              if ( v20 >= 0 )
              {
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
                v14 = 0;
                goto LABEL_19;
              }
              v21 = 74LL;
            }
          }
          else
          {
            v21 = 59LL;
          }
        }
        else
        {
          v21 = 54LL;
        }
      }
      else
      {
        v21 = 52LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E,
        (int)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        (const char *)(unsigned int)v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (int)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  return v14;
}
