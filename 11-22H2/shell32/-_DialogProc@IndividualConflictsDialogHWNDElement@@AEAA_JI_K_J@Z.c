/*
 * XREFs of ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z @ 0x18058C160
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18058FCA0 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180113A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18058D8A4 (-_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18058DC70 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_DialogProc(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  int v6; // edx
  int v7; // edx
  unsigned __int64 v8; // rdx
  int v9; // edx
  __int64 v11; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+30h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+48h] [rbp-20h]

  v3 = 0LL;
  v4 = a3;
  v6 = a2 - 2;
  if ( v6 )
  {
    v7 = v6 - 24;
    if ( v7 )
    {
      v8 = (unsigned int)(v7 - 246);
      if ( !(_DWORD)v8 )
        return IndividualConflictsDialogHWNDElement::_OnInitDialog(this, v8, a3);
      v9 = v8 - 1;
      if ( !v9 )
        return IndividualConflictsDialogHWNDElement::_OnCommand(this, v4, a3);
      if ( v9 == 1 )
      {
        v4 = (unsigned __int16)a3 & 0xFFF0;
        return IndividualConflictsDialogHWNDElement::_OnCommand(this, v4, a3);
      }
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl)
           && v4 == 34 )
    {
      v13[1] = 0LL;
      v13[0] = 0LL;
      v11 = *(_QWORD *)this;
      v15 = -1LL;
      v16 = 3LL;
      v14 = 0LL;
      (*(void (__fastcall **)(IndividualConflictsDialogHWNDElement *, _QWORD *))(v11 + 368))(this, v13);
    }
  }
  return v3;
}
