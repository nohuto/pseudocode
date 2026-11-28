/*
 * XREFs of ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18000AE90
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18000AF1C (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x180075E28 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x18011DAD8 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 */

__int64 __fastcall CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v2; // rdi
  int v4; // esi
  unsigned int v6; // ebx
  _QWORD *i; // rdx
  int v9; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h]
  char v13; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  _QWORD *v15; // [rsp+80h] [rbp+20h] BYREF
  RTL_SRWLOCK *v16; // [rsp+90h] [rbp+30h] BYREF

  v2 = this + 18;
  v4 = 0;
  v12 = 0LL;
  v13 = 0;
  v11 = 0LL;
  AcquireSRWLockExclusive(this + 18);
  v16 = v2;
  if ( !this[16].Ptr )
    goto LABEL_2;
  for ( i = this[7].Ptr; i != this[8].Ptr && i[3] != a2.value; i += 5 )
    ;
  v15 = i;
  if ( i == this[8].Ptr )
  {
    v4 = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F1,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)0x8002802BLL,
      v10[0]);
LABEL_2:
    v6 = v4;
    goto LABEL_3;
  }
  ShellExperienceListener::operator=(&v11);
  v10[0] = this - 20;
  v10[1] = &v15;
  v9 = wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___(v10);
  v6 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F9,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v9,
      v10[0]);
LABEL_3:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
  ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)&v11);
  return v6;
}
