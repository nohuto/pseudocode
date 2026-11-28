/*
 * XREFs of wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x18011DAD8
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18000AE90 (-UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken.c)
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18000AF1C (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x180075E28 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___(__int64 *a1)
{
  __int64 v1; // rsi
  ShellExperienceListener *v2; // rbx
  __int64 v3; // rdi
  ShellExperienceListener *v4; // rdi

  v1 = *a1;
  v2 = *(ShellExperienceListener **)(*a1 + 224);
  v3 = *(_QWORD *)a1[1] + 40LL;
  if ( (ShellExperienceListener *)v3 != v2 )
  {
    do
    {
      ShellExperienceListener::operator=(v3 - 40, v3);
      v3 += 40LL;
    }
    while ( (ShellExperienceListener *)v3 != v2 );
    v2 = *(ShellExperienceListener **)(v1 + 224);
  }
  v4 = (ShellExperienceListener *)((char *)v2 - 40);
  do
  {
    ShellExperienceListener::~ShellExperienceListener(v4);
    v4 = (ShellExperienceListener *)((char *)v4 + 40);
  }
  while ( v4 != v2 );
  *(_QWORD *)(v1 + 224) -= 40LL;
  return 0LL;
}
