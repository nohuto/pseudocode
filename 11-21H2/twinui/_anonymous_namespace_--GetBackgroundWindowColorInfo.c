/*
 * XREFs of _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x1802CC2B8
 * Callers:
 *     ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802ECF50 (-s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18009ADF4 (-InternalRelease@-$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::IsAccentColorEnabled @ 0x1802CDBA8 (_anonymous_namespace_--IsAccentColorEnabled.c)
 *     _anonymous_namespace_::IsHighContrastEnabled @ 0x1802CDF70 (_anonymous_namespace_--IsHighContrastEnabled.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x1802CE114 (_anonymous_namespace_--IsTransparencyEnabled.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::GetBackgroundWindowColorInfo(int *a1)
{
  char IsAccentColorEnabled; // bl
  char IsTransparencyEnabled; // di
  char IsHighContrastEnabled; // al
  __int64 v5; // rbx
  int ActivationFactory; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 (__fastcall *v9)(__int64, __int64, _BYTE *); // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *a1 = 0;
  IsAccentColorEnabled = anonymous_namespace_::IsAccentColorEnabled();
  IsTransparencyEnabled = anonymous_namespace_::IsTransparencyEnabled();
  IsHighContrastEnabled = anonymous_namespace_::IsHighContrastEnabled();
  if ( !IsAccentColorEnabled || IsHighContrastEnabled )
  {
    *a1 = IsTransparencyEnabled != 0 ? 2829099 : 2039583;
  }
  else
  {
    v12 = 0LL;
    v14 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ApplicationTheme.AppThemeAPI",
      0x1Du,
      0x1Cu);
    v5 = v14;
    Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v12);
    ActivationFactory = RoGetActivationFactory(v5, &GUID_c5114793_b1f6_5005_bd97_ed6bec1b25f6, &v12);
    v7 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v8 = 333LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)ActivationFactory);
      Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v12);
      return v7;
    }
    v9 = *(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v12 + 72LL);
    if ( IsTransparencyEnabled )
    {
      ActivationFactory = v9(v12, 5LL, v11);
      v7 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v8 = 339LL;
        goto LABEL_10;
      }
    }
    else
    {
      ActivationFactory = v9(v12, 4LL, v11);
      v7 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v8 = 344LL;
        goto LABEL_10;
      }
    }
    *a1 = v11[1] | (v11[3] << 16) | (v11[2] << 8);
    Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v12);
  }
  return 0LL;
}
