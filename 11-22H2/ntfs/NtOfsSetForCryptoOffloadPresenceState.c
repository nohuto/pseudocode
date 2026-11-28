/*
 * XREFs of NtOfsSetForCryptoOffloadPresenceState @ 0x1C02A0E68
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C006D514 (EfspCanOffloadCrypto.c)
 *     EfspCryptoCheckForVetoCompletionRoutine @ 0x1C02A6D80 (EfspCryptoCheckForVetoCompletionRoutine.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 */

__int64 __fastcall NtOfsSetForCryptoOffloadPresenceState(unsigned int *a1, int a2, int a3)
{
  int v3; // edx
  int v4; // r8d
  int v5; // r8d
  unsigned int *v6; // rcx
  unsigned int v7; // r10d
  _DWORD *v8; // rcx
  int v9; // r10d
  unsigned int *v10; // r9
  __int64 result; // rax
  _DWORD *v12; // r9

  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v3 = 0x4000000;
  }
  else
  {
    v3 = 0x1000000;
  }
  if ( a3 )
  {
    v4 = a3 - 1;
    if ( !v4 )
    {
      ClearFlagInterlocked(a1, v3);
      v6 = v10;
      return SetFlagInterlocked(v6, v7);
    }
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return result;
      SetFlagInterlocked(a1, v3);
      return SetFlagInterlocked(v6, v7);
    }
    SetFlagInterlocked(a1, v3);
  }
  else
  {
    ClearFlagInterlocked(a1, v3);
    v8 = v12;
  }
  return ClearFlagInterlocked(v8, v9);
}
