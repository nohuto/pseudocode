/*
 * XREFs of ?NlsHelpOrEndProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 */

__int64 __fastcall NlsHelpOrEndProc(struct tagKE *a1)
{
  __int16 v1; // ax
  __int64 v3; // rcx
  int v4; // eax
  __int16 v5; // cx
  __int16 v6; // cx
  int v7; // eax

  v1 = *((_WORD *)a1 + 1);
  if ( (v1 & 0x800) == 0 )
  {
    *((_WORD *)a1 + 1) = v1 & 0x8F00;
    if ( (*(_BYTE *)(SGDGetUserSessionState(36608LL) + 13989) & 1) == 0 )
    {
      *((_WORD *)a1 + 1) |= (*(_BYTE *)(SGDGetUserSessionState(v3) + 13989) & 2) != 0 ? 35 : 47;
      return 1LL;
    }
    if ( (*(_BYTE *)(SGDGetUserSessionState(v3) + 13989) & 2) != 0 )
    {
      v4 = NlsTestKeyStateToggle(0x15u);
      v5 = *((_WORD *)a1 + 1);
      if ( !v4 )
      {
LABEL_6:
        v6 = v5 | 0x23;
LABEL_9:
        *((_WORD *)a1 + 1) = v6;
        return 1LL;
      }
    }
    else
    {
      v7 = NlsTestKeyStateToggle(0x15u);
      v5 = *((_WORD *)a1 + 1);
      if ( v7 )
      {
        goto LABEL_6;
      }
    }
    v6 = v5 | 0x2F;
    goto LABEL_9;
  }
  return 1LL;
}
