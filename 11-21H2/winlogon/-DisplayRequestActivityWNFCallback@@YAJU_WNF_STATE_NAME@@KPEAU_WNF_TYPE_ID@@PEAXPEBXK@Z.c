/*
 * XREFs of ?DisplayRequestActivityWNFCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x140083640
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sl @ 0x14007078C (WPP_SF_sl_ea_14007078C.c)
 */

__int64 __fastcall DisplayRequestActivityWNFCallback(
        WNF_STATE_NAME a1,
        char a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        _BYTE *a5,
        ULONG a6)
{
  bool v7; // bl
  const char *v8; // r9

  v7 = a6 && *a5;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v8 = "Active";
    if ( !v7 )
      v8 = "Inactive";
    WPP_SF_sl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      221,
      (unsigned int)&WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
      (_DWORD)v8,
      a2);
  }
  a4[146] = v7;
  return 0LL;
}
