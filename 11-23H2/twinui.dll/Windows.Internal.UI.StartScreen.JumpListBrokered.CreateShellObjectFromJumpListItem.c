/*
 * XREFs of ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z
 *     ?CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellObjectFromJumpListItem(
        HSTRING *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IUnknown **a3)
{
  int v6; // eax
  int v7; // ebx
  Windows::Internal::UI::StartScreen::JumpListBrokered *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v14; // [rsp+48h] [rbp+28h] BYREF
  struct IShellLinkW *v15; // [rsp+58h] [rbp+38h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      237LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v7;
  }
  if ( !v14 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v7 = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(this, a2, &v15);
    if ( v7 < 0 )
    {
      v12 = 244LL;
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v15->lpVtbl->QueryInterface)(
             v15,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
      if ( v7 >= 0 )
      {
LABEL_5:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        return (unsigned int)v7;
      }
      v12 = 245LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_5;
  }
  if ( v14 == 1 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v10 = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator(v9, a2, &v15);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v15->lpVtbl->QueryInterface)(
              v15,
              &GUID_00000000_0000_0000_c000_000000000046,
              a3);
      v7 = v10;
      if ( v10 >= 0 )
      {
        goto LABEL_5;
      }
      v11 = 251LL;
    }
    else
    {
      v11 = 250LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_5;
  }
  return 2147500033LL;
}
