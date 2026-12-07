/*
 * XREFs of ?NlsHomeOrClearProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsHomeOrClearProc(struct tagKE *a1)
{
  __int16 v1; // ax
  char v3; // cl
  __int16 v4; // ax
  __int16 v5; // ax

  v1 = *((_WORD *)a1 + 1);
  if ( (v1 & 0x800) == 0 )
  {
    *((_WORD *)a1 + 1) = v1 & 0x8F00;
    v3 = *(_BYTE *)(SGDGetUserSessionState(36608LL) + 13989);
    v4 = *((_WORD *)a1 + 1);
    if ( (v3 & 4) != 0 )
    {
      v5 = v4 | 0x24;
    }
    else
    {
      v5 = v4 | 0xC;
    }
    *((_WORD *)a1 + 1) = v5;
  }
  return 1LL;
}
