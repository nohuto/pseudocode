/*
 * XREFs of wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___
 * Callers:
 *     ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z
 */

__int64 __fastcall wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rsi
  ShellExperienceListener *v4; // rsi
  ShellExperienceListener *i; // rbx

  v1 = *(_QWORD *)a1[1];
  v2 = *a1;
  v3 = *(_QWORD *)(*a1 + 224);
  while ( 1 )
  {
    v1 += 40LL;
    if ( v1 == v3 )
    {
      break;
    }
    ShellExperienceListener::operator=(v1 - 40, v1);
  }
  v4 = *(ShellExperienceListener **)(v2 + 224);
  for ( i = (ShellExperienceListener *)((char *)v4 - 40); i != v4; i = (ShellExperienceListener *)((char *)i + 40) )
  {
    ShellExperienceListener::~ShellExperienceListener(i);
  }
  *(_QWORD *)(v2 + 224) -= 40LL;
  return 0LL;
}
