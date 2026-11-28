/*
 * XREFs of ??$make_shared@VSaveCustomThemeHelper@Personalization@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@0@XZ @ 0x1801EDB50
 * Callers:
 *     ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ @ 0x1801EDC94 (-GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA-AV-$shared_ptr@VSaveCustom.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ??$?4VSaveCustomThemeHelper@Personalization@SystemSettings@@$0A@@?$weak_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAAAEAV01@AEBV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@1@@Z @ 0x1801EDACC (--$-4VSaveCustomThemeHelper@Personalization@SystemSettings@@$0A@@-$weak_ptr@VSaveCustomThemeHelp.c)
 */

_QWORD *__fastcall std::make_shared<SystemSettings::Personalization::SaveCustomThemeHelper,>(_QWORD *a1)
{
  char *v2; // rax
  __int64 v3; // rdx
  std::_Ref_count_base *v4; // rbx
  char *v6; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-18h]

  v2 = (char *)operator new(0x40uLL);
  *(_OWORD *)v2 = 0LL;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<SystemSettings::Personalization::SaveCustomThemeHelper>::`vftable';
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  v2[32] = 0;
  *((_QWORD *)v2 + 5) = 0LL;
  *((_QWORD *)v2 + 6) = 0LL;
  *((_DWORD *)v2 + 14) = 0;
  *a1 = v2 + 16;
  a1[1] = v2;
  if ( v2 != (char *)-16LL )
  {
    v3 = *((_QWORD *)v2 + 3);
    if ( !v3 || !*(_DWORD *)(v3 + 8) )
    {
      _InterlockedAdd((volatile signed __int32 *)v2 + 2, 1u);
      v7 = (std::_Ref_count_base *)a1[1];
      v4 = v7;
      v6 = v2 + 16;
      std::weak_ptr<SystemSettings::Personalization::SaveCustomThemeHelper>::operator=<SystemSettings::Personalization::SaveCustomThemeHelper,0>(
        (_QWORD *)v2 + 2,
        (__int64 *)&v6);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
    }
  }
  return a1;
}
