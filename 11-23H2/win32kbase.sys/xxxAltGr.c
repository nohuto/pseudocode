/*
 * XREFs of ?xxxAltGr@@YAXPEAUtagKE@@@Z
 * Callers:
 *     xxxKELocaleProcs
 * Callees:
 *     xxxKeyEventEx
 */

void __fastcall xxxAltGr(struct tagKE *a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // si
  unsigned __int8 v4; // bp
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = *((unsigned __int16 *)a1 + 1);
  if ( (_BYTE)v2 == 0xA5 )
  {
    if ( (unsigned __int16)(*((_WORD *)a1 + 8) + 3) <= 1u )
    {
      v3 = 1;
      v4 = 1;
    }
    else
    {
      v3 = 0;
      v4 = 0;
    }
    if ( (v2 & 0x8000u) != 0LL )
    {
      *(_DWORD *)(SGDGetUserSessionState(v2) + 13920) = 0;
      if ( (*(_BYTE *)(SGDGetUserSessionState(v6) + 14096) & 0x10) == 0 )
      {
        xxxKeyEventEx(
          32930LL,
          0x21Du,
          *((_DWORD *)a1 + 1),
          0LL,
          *((void **)a1 + 1),
          (unsigned __int16 *)a1 + 8,
          v3,
          0,
          0LL,
          0LL);
      }
    }
    else if ( (*(_BYTE *)(SGDGetUserSessionState(v2) + 14060) & 4) == 0 )
    {
      *(_DWORD *)(SGDGetUserSessionState(v5) + 13920) = 1;
      xxxKeyEventEx(
        162LL,
        0x21Du,
        *((_DWORD *)a1 + 1),
        0LL,
        *((void **)a1 + 1),
        (unsigned __int16 *)a1 + 8,
        v4,
        0,
        0LL,
        0LL);
    }
  }
}
