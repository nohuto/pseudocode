/*
 * XREFs of ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x180005B24
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180004EF0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x180005BF0 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAA.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x1802B13D0 (-CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListIt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellObjectFromJumpListItem(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IUnknown **a3)
{
  int v6; // eax
  int v7; // ebx
  Windows::Internal::UI::StartScreen::JumpListBrokered *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v15; // [rsp+48h] [rbp+28h] BYREF
  struct IShellLinkW *v16; // [rsp+58h] [rbp+38h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6,
      savedregs);
    return (unsigned int)v7;
  }
  if ( !v15 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v7 = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(this, a2, &v16);
    if ( v7 < 0 )
    {
      v12 = 244LL;
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v16->lpVtbl->QueryInterface)(
             v16,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
      if ( v7 >= 0 )
      {
LABEL_5:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        return (unsigned int)v7;
      }
      v12 = 245LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v7,
      savedregs);
    goto LABEL_5;
  }
  if ( v15 == 1 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v10 = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator(v9, a2, &v16);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v16->lpVtbl->QueryInterface)(
              v16,
              &GUID_00000000_0000_0000_c000_000000000046,
              a3);
      v7 = v10;
      if ( v10 >= 0 )
        goto LABEL_5;
      v11 = 251LL;
    }
    else
    {
      v11 = 250LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v10,
      savedregs);
    goto LABEL_5;
  }
  return 2147500033LL;
}
