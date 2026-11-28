/*
 * XREFs of ?evaluate@_tip_ActivityIdReceivedTip@@QEAAXXZ @ 0x140055D04
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@EEAAXXZ @ 0x140055CF0 (-evaluate@-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1400526E0 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_ActivityIdReceivedTip::evaluate(_tip_ActivityIdReceivedTip *this, const char *a2)
{
  int v2; // eax
  bool v3; // zf
  int v4; // eax
  const char *v5; // rax
  char v6; // r11
  __int64 v7; // r9
  __int64 v8; // rcx
  char v9; // r10
  __int16 v10; // dx
  const char *v11; // rax
  __int16 v12; // r11
  __int64 v13; // r9
  __int64 v14; // rcx
  char v15; // r10
  __int64 v16; // r9
  char v17; // r10

  if ( *((_DWORD *)this + 5) || *((_DWORD *)this + 6) || (v2 = 0, *((_DWORD *)this + 7)) )
    v2 = 1;
  if ( *((_DWORD *)this + 4) || (v3 = v2 == 0, v4 = 1, !v3) )
    v4 = 0;
  if ( *((_DWORD *)this + 8) )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::received", a2);
    v8 = *(_QWORD *)(v7 + 8);
    if ( *(_BYTE *)(v8 + 152) != v9 )
      return;
    *(_BYTE *)(v8 + 152) = v6;
    v10 = 3;
LABEL_16:
    *(_QWORD *)(v8 + 160) = v5;
    *(_WORD *)(v8 + 154) = v10;
    return;
  }
  if ( v4 )
  {
    v5 = tip2::details::reason_string((tip2::details *)"reason::not_received", a2);
    v8 = *(_QWORD *)(v16 + 8);
    if ( *(_BYTE *)(v8 + 152) != v17 )
      return;
    *(_BYTE *)(v8 + 152) = 3;
    v10 = 2;
    goto LABEL_16;
  }
  v11 = tip2::details::reason_string((tip2::details *)"reason::not_expected", a2);
  v14 = *(_QWORD *)(v13 + 8);
  if ( *(_BYTE *)(v14 + 152) == v15 )
  {
    *(_BYTE *)(v14 + 152) = v12;
    *(_WORD *)(v14 + 154) = v12;
    *(_QWORD *)(v14 + 160) = v11;
  }
}
