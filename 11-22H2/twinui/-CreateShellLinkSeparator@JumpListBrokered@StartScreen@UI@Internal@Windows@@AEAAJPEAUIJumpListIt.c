/*
 * XREFs of ?CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x1802B13D0
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x180005B24 (-CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AE094 (--$As@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPro.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *); // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int128 *, __int16 *); // rdi
  PCWSTR StringRawBuffer; // rax
  struct IShellLinkW *v16; // rax
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int16 v19; // [rsp+38h] [rbp-18h] BYREF
  PCWSTR v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF
  __int64 *v23; // [rsp+88h] [rbp+38h] BYREF

  string = (HSTRING)this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v23 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
           (__int64 *)&v23);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = *v23;
      v19 = 11;
      LOWORD(v20) = -1;
      v7 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, __int16 *))(v9 + 48))(
             v23,
             &PKEY_AppUserModel_IsDestListSeparator,
             &v19);
      v6 = v7;
      if ( v7 >= 0 )
      {
        string = 0LL;
        v10 = *(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v11 = v10(a2, &string);
        v6 = v11;
        if ( v11 >= 0 )
        {
          v13 = (__int64)v23;
          v14 = *(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*v23 + 48);
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v19 = 31;
          v20 = StringRawBuffer;
          v11 = v14(v13, &PKEY_AppUserModel_DestListProvidedGroupName, &v19);
          v6 = v11;
          if ( v11 >= 0 )
          {
            v16 = (struct IShellLinkW *)ppv;
            ppv = 0LL;
            *a3 = v16;
            WindowsDeleteString(string);
            string = 0LL;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
            v6 = 0;
            goto LABEL_15;
          }
          v12 = 227LL;
        }
        else
        {
          v12 = 226LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v11);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_6;
      }
      v8 = 222LL;
    }
    else
    {
      v8 = 220LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v7);
LABEL_6:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD9,
    (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v6;
}
