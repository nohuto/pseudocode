/*
 * XREFs of ??$process@V?$nvp@AEAW4InteractionType@@@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4InteractionType@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013B8B4
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18013C4B4 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVinput_.c)
 * Callees:
 *     ??$?RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180136474 (--$-RAEA_N@input_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180155058 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x180155094 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180157F5C (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180159A90 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

bool __fastcall tson::input_archive::process<tson::nvp<enum InteractionType &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5)
{
  char v5; // r10
  int v6; // edi
  _DWORD *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  int v15; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_BYTE *)(a2 + 8);
  v6 = 0;
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v5;
  v10 = *(_DWORD **)(a2 + 16);
  v15 = 0;
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v11) = 18;
    tson::input_archive::consume_expected_marker(this, v11, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v15, 4uLL);
    v6 = v15;
  }
  *v10 = v6;
  v12 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v12;
  tson::load_nothrow(this);
  v13 = *a4;
  *((_BYTE *)this + 24) = *((_BYTE *)a4 + 8);
  *((_QWORD *)this + 2) = v13;
  tson::input_archive::operator()<bool &>(this, (bool *)a4[2]);
  return tson::input_archive::process<tson::nvp<long &>>((__int64)this, a5);
}
