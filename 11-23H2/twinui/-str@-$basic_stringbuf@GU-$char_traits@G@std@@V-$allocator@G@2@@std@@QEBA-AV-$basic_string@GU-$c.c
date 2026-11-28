/*
 * XREFs of ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18023F460
 * Callers:
 *     ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180235944 (-LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180238DE0 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180238F34 (-SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     DumpSettingsDataIfEnabled @ 0x18029889C (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180231018 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180231078 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 */

_QWORD *__fastcall std::basic_stringbuf<unsigned short>::str(__int64 a1, _QWORD *a2)
{
  unsigned __int64 *v3; // rax
  unsigned __int64 v4; // r8
  char **v5; // rax
  __int64 v6; // r8
  char *v7; // rdx
  __int64 v8; // r9
  void *v10[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 || (v3 = *(unsigned __int64 **)(a1 + 64), !*v3) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 4) != 0 || (v8 = **(_QWORD **)(a1 + 56)) == 0 )
    {
      v10[3] = (void *)7;
      v10[2] = 0LL;
      LOWORD(v10[0]) = 0;
      goto LABEL_11;
    }
    v7 = **(char ***)(a1 + 24);
    v6 = v8 + 2LL * **(int **)(a1 + 80) - (_QWORD)v7;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 104);
    if ( v4 < *v3 )
      v4 = *v3;
    v5 = *(char ***)(a1 + 32);
    v6 = v4 - (_QWORD)*v5;
    v7 = *v5;
  }
  std::wstring::wstring(v10, v7, v6 >> 1);
LABEL_11:
  std::wstring::wstring(a2, v10);
  std::wstring::_Tidy(v10, 1, 0LL);
  return a2;
}
