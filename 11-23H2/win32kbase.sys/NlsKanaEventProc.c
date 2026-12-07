/*
 * XREFs of ?NlsKanaEventProc@@YAHPEAUtagKE@@_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NlsTestKeyStateToggle@@YAHE@Z
 *     NlsKbdSendIMEProc
 */

__int64 __fastcall NlsKanaEventProc(struct tagKE *a1, __int64 a2, unsigned __int8 a3)
{
  __int16 v3; // dx
  int v4; // edx
  unsigned int v5; // ecx

  v3 = a3 | *((_WORD *)a1 + 1) & 0x8F00;
  *((_WORD *)a1 + 1) = v3;
  if ( v3 >= 0 )
  {
    if ( (unsigned int)NlsTestKeyStateToggle(0x15u) )
    {
      v4 = 0;
      v5 = 0;
    }
    else
    {
      v4 = 2;
      v5 = 1;
    }
    NlsKbdSendIMEProc(v5, v4);
  }
  return 1LL;
}
