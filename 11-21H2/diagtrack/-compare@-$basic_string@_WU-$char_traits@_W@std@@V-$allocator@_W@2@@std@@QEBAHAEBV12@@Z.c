/*
 * XREFs of ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x18009FE60
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18009FBB0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801BC300 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(char *a1, _QWORD *a2)
{
  char *v2; // r9
  unsigned __int64 v3; // r11
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rax
  signed __int64 v7; // r9
  unsigned __int16 v8; // cx

  v2 = a1;
  v3 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v4 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v2 = *(char **)a1;
  v5 = v3;
  if ( v3 >= v4 )
    v5 = *((_QWORD *)a1 + 2);
  if ( v5 )
  {
    v7 = v2 - (char *)a2;
    while ( 1 )
    {
      v8 = *(_WORD *)((char *)a2 + v7);
      if ( v8 < *(_WORD *)a2 )
        return 0xFFFFFFFFLL;
      if ( v8 > *(_WORD *)a2 )
        return 1LL;
      if ( v5 == 1 )
        goto LABEL_8;
      --v5;
      a2 = (_QWORD *)((char *)a2 + 2);
    }
  }
  else
  {
LABEL_8:
    if ( v4 < v3 )
      return 0xFFFFFFFFLL;
    else
      return v4 > v3;
  }
}
