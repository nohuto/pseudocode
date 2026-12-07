/*
 * XREFs of HdlspEnableTerminal
 * Callers:
 *     HdlspDispatch
 *     HeadlessInit
 * Callees:
 *     HdlspSendStringAtBaud
 *     InbvPortInitialize
 *     InbvPortTerminate
 */

__int64 __fastcall HdlspEnableTerminal(char a1)
{
  unsigned int v1; // edx
  char v2; // r8
  __int64 v3; // rdx
  int v4; // ecx
  __int64 v5; // r8
  PKSPIN_LOCK v6; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r8

  if ( a1 == 1 )
  {
    v1 = *((_DWORD *)HeadlessGlobals + 12);
    if ( (v1 & 1) == 0 )
    {
      v2 = *((_BYTE *)HeadlessGlobals + 116);
      if ( !v2 || (v1 & 2) == 0 )
      {
        v4 = (unsigned __int8)InbvPortInitialize(
                                *((_DWORD *)HeadlessGlobals + 13),
                                (v1 >> 9) & 7,
                                (PHYSICAL_ADDRESS)HeadlessGlobals[8],
                                (_DWORD *)HeadlessGlobals + 14,
                                v2,
                                *((_BYTE *)HeadlessGlobals + 85),
                                *((_BYTE *)HeadlessGlobals + 86),
                                *((_BYTE *)HeadlessGlobals + 87));
        v6 = HeadlessGlobals;
        *((_DWORD *)HeadlessGlobals + 12) ^= (*((_DWORD *)HeadlessGlobals + 12) ^ v4) & 1;
        if ( (v6[6] & 1) == 0 )
        {
          return 3221225473LL;
        }
        HdlspSendStringAtBaud("\x1B[2J", v3, v5);
        HdlspSendStringAtBaud("\x1B[H", v8, v9);
      }
    }
  }
  else if ( !a1 )
  {
    InbvPortTerminate(*((_DWORD *)HeadlessGlobals + 14));
    *(_DWORD *)(v10 + 56) = 0;
    *(_DWORD *)(v10 + 48) &= ~1u;
  }
  return 0LL;
}
