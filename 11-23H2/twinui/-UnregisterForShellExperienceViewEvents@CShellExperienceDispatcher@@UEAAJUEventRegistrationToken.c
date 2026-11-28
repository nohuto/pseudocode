/*
 * XREFs of ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x180074380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x18014B2B0 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18014BFC4 (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18014C180 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD *i; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  char v12; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  _QWORD *v14; // [rsp+70h] [rbp+10h] BYREF

  *(_OWORD *)string = 0LL;
  v11 = 0LL;
  v12 = 0;
  v4 = this + 18;
  AcquireSRWLockExclusive(this + 18);
  if ( this[16].Ptr )
  {
    for ( i = this[7].Ptr; i != this[8].Ptr && i[3] != a2.value; i += 5 )
      ;
    v14 = i;
    if ( i == this[8].Ptr )
    {
      v7 = -2147319765;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F1,
        (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)0x8002802BLL);
      if ( v4 )
        ReleaseSRWLockExclusive(v4);
      ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)string);
    }
    else
    {
      ShellExperienceListener::operator=(string);
      v9[0] = this - 20;
      v9[1] = &v14;
      v6 = wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___(v9);
      v7 = v6;
      if ( v6 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F9,
          (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
          (const char *)(unsigned int)v6);
      if ( v4 )
        ReleaseSRWLockExclusive(v4);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
      if ( string[1] )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)string[1] + 16LL))(string[1]);
      WindowsDeleteString(string[0]);
    }
    return v7;
  }
  else
  {
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)string);
    return 0LL;
  }
}
