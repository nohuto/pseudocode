/*
 * XREFs of ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 i; // rdx
  __int64 v9[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  char v12; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v14; // [rsp+70h] [rbp+10h] BYREF

  *(_OWORD *)string = 0LL;
  v11 = 0LL;
  v12 = 0;
  v4 = this + 18;
  AcquireSRWLockExclusive(this + 18);
  if ( this[16].Ptr )
  {
    for ( i = (__int64)this[7].Ptr; (PVOID)i != this[8].Ptr && *(_QWORD *)(i + 24) != a2.value; i += 40LL )
    {
      ;
    }
    v14 = i;
    if ( (PVOID)i == this[8].Ptr )
    {
      v7 = -2147319765;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        497LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)0x8002802BLL);
      if ( v4 )
      {
        ReleaseSRWLockExclusive(v4);
      }
      ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)string);
    }
    else
    {
      ShellExperienceListener::operator=((__int64)string, i);
      v9[0] = (__int64)&this[-20];
      v9[1] = (__int64)&v14;
      v6 = wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___(v9);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          505LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v6);
      }
      if ( v4 )
      {
        ReleaseSRWLockExclusive(v4);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
      if ( string[1] )
      {
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)string[1] + 16LL))(string[1]);
      }
      WindowsDeleteString(string[0]);
    }
    return v7;
  }
  else
  {
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)string);
    return 0LL;
  }
}
