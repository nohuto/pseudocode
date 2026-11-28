/*
 * XREFs of ?evaluate@_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@QEAAXXZ @ 0x180155D48
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U123@@details@tip2@@EEAAXXZ @ 0x180155C10 (-evaluate@-$merged_data@U_tip_AddShellExperienceCapabilityTest@Personalization@SystemSettings@@U.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x1800B60A0 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest::evaluate(
        SystemSettings::Personalization::_tip_AddShellExperienceCapabilityTest *this,
        const char *a2)
{
  __int64 v2; // r9
  __int16 v3; // r10
  int v4; // eax
  const char *v5; // rax
  __int16 v6; // cx
  __int16 v7; // r11

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_QWORD *)(v2 + 160) = 0LL;
    *(_WORD *)(v2 + 154) = 16385;
    LOBYTE(v3) = 3;
    goto LABEL_24;
  }
  v4 = *((_DWORD *)this + 4);
  switch ( v4 )
  {
    case 5:
      v5 = tip::details::reason_string((tip::details *)"reason::error_access_denied", a2);
      if ( *(_BYTE *)(v2 + 152) )
        return;
      LOBYTE(v3) = 3;
      v6 = 1;
LABEL_7:
      *(_WORD *)(v2 + 154) = v6;
LABEL_23:
      *(_QWORD *)(v2 + 160) = v5;
LABEL_24:
      *(_BYTE *)(v2 + 152) = v3;
      return;
    case 2:
      v5 = tip::details::reason_string((tip::details *)"reason::error_file_not_found", a2);
      if ( *(_BYTE *)(v2 + 152) )
        return;
      LOBYTE(v3) = v7 + 1;
      *(_WORD *)(v2 + 154) = v7;
      goto LABEL_23;
    case 3:
      v5 = tip::details::reason_string((tip::details *)"reason::error_fail_create_registry", a2);
      if ( *(_BYTE *)(v2 + 152) )
        return;
      v6 = v3 + 1;
      goto LABEL_7;
    case 1336:
    case 8:
      v5 = tip::details::reason_string((tip::details *)"reason::error_modifying_acl", a2);
      if ( *(_BYTE *)(v2 + 152) )
        return;
      *(_WORD *)(v2 + 154) = v3;
      goto LABEL_23;
  }
  if ( v4 < 0 )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::error_fail_add_capability", a2);
    if ( *(_BYTE *)(v2 + 152) )
      return;
    *(_WORD *)(v2 + 154) = 5;
    goto LABEL_23;
  }
  if ( !*(_BYTE *)(v2 + 152) )
  {
    *(_QWORD *)(v2 + 160) = 0LL;
    *(_BYTE *)(v2 + 152) = 1;
    *(_WORD *)(v2 + 154) = 0x8000;
  }
}
