/*
 * XREFs of KiThawSingleThread
 * Callers:
 *     KeForceResumeProcess
 *     KeThawMultiProcess
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiResumeThread
 */

void __fastcall KiThawSingleThread(__int64 a1, __int64 a2, char a3, char a4)
{
  volatile signed __int32 *v4; // rsi
  char v9; // r8
  char v10; // r9
  char v11; // cl
  char v12; // r8

  v4 = (volatile signed __int32 *)(a2 + 736);
  KiAcquireKobjectLockSafe((volatile signed __int32 *)(a2 + 736));
  v9 = *(_BYTE *)(a2 + 794);
  v10 = v9 & 2;
  if ( a3 )
  {
    *(_BYTE *)(a2 + 794) = v9 & 0xF9;
    if ( v10 || (v9 & 4) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a2 + 120), 0xEu);
      if ( !*(_BYTE *)(a2 + 644) )
      {
        v12 = 1;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v11 = v9 & 0xFB;
    if ( !a4 )
    {
      v11 = v9 & 0xFD;
    }
    *(_BYTE *)(a2 + 794) = v11;
    if ( (v10 || (v9 & 4) != 0) && (v11 & 6) == 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(a2 + 120), 0xEu);
      if ( !*(_BYTE *)(a2 + 644) )
      {
        v12 = 0;
LABEL_12:
        KiResumeThread(a2, a1, v12);
      }
    }
  }
  _InterlockedAnd(v4, 0xFFFFFF7F);
}
