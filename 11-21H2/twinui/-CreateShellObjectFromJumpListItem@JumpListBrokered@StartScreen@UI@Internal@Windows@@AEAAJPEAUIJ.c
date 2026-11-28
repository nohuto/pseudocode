/*
 * XREFs of ?CreateShellObjectFromJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIUnknown@@@Z @ 0x180018724
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180017A30 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x1800187F0 (-CreateShellLinkFromArgumentsJumpListItem@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListItem@235@PEAPEAUIShellLinkW@@@Z @ 0x180298540 (-CreateShellLinkSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIJumpListIt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellObjectFromJumpListItem(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IUnknown **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  Windows::Internal::UI::StartScreen::JumpListBrokered *v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v16; // [rsp+48h] [rbp+28h] BYREF
  struct IShellLinkW *v17; // [rsp+58h] [rbp+38h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xED,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6,
      savedregs);
    return v7;
  }
  if ( !v16 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v8 = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem(this, a2, &v17);
    v7 = v8;
    if ( v8 < 0 )
    {
      v13 = 244LL;
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v17->lpVtbl->QueryInterface)(
             v17,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
      v7 = v8;
      if ( v8 >= 0 )
      {
LABEL_5:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        return v7;
      }
      v13 = 245LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v8,
      savedregs);
    goto LABEL_5;
  }
  if ( v16 == 1 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v11 = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator(v10, a2, &v17);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v11 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IUnknown **))v17->lpVtbl->QueryInterface)(
              v17,
              &GUID_00000000_0000_0000_c000_000000000046,
              a3);
      v7 = v11;
      if ( v11 >= 0 )
        goto LABEL_5;
      v12 = 251LL;
    }
    else
    {
      v12 = 250LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v11,
      savedregs);
    goto LABEL_5;
  }
  return 2147500033LL;
}
