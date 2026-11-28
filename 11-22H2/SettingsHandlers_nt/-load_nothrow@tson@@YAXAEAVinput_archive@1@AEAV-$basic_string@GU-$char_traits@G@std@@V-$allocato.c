/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180157F5C
 * Callers:
 *     ??$process@V?$nvp@AEAG@tson@@V12@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V?$nvp@AEAV?$optional@_N@std@@@2@V42@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@000000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@22@Z @ 0x18013AD98 (--$process@V-$nvp@AEAG@tson@@V12@V12@V12@V12@V12@V12@V-$nvp@AEAV-$basic_string@GU-$char_traits@G.c)
 *     ??$process@V?$nvp@AEAG@tson@@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V32@V?$nvp@AEAV?$optional@_N@std@@@2@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@11$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@$$QEAV?$nvp@AEA_N@1@@Z @ 0x18013AE80 (--$process@V-$nvp@AEAG@tson@@V12@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ??$process@V?$nvp@AEAW4InteractionType@@@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4InteractionType@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013B8B4 (--$process@V-$nvp@AEAW4InteractionType@@@tson@@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18013C388 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetCustomizationTest@@QEAAXAEAVinpu.c)
 * Callees:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800B6154 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ??$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUstring_tag@1@@Z @ 0x18013BFC4 (--$read_string_two_phase@Ustring_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@.c)
 */

char __fastcall tson::load_nothrow(tson::input_archive *this, __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // r8
  _WORD *v5; // rax
  unsigned __int8 v6; // dl
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  char v10; // [rsp+30h] [rbp-18h]

  v2 = a2;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  tson::input_archive::read_string_two_phase<tson::string_tag>(this, (unsigned __int8)a2, (__int64)&v8);
  if ( v9 )
  {
    try
    {
      std::wstring::resize(v2, v9 - 1, v4);
      if ( (unsigned __int64)v2[3] >= 8 )
        v2 = (__int64 *)*v2;
      v8 = v2;
      LOBYTE(v5) = tson::input_archive::read_string_two_phase<tson::string_tag>(this, v6, (__int64)&v8);
    }
    catch ( ... )
    {
      LOBYTE(v5) = (_BYTE)this;
      if ( *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147024882;
    }
  }
  else
  {
    v5 = v2;
    if ( (unsigned __int64)v2[3] >= 8 )
      v5 = (_WORD *)*v2;
    v2[2] = 0LL;
    *v5 = 0;
  }
  return (char)v5;
}
