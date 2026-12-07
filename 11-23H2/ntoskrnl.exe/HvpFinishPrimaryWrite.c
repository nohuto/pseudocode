/*
 * XREFs of HvpFinishPrimaryWrite
 * Callers:
 *     HvWriteHivePrimaryFile
 * Callees:
 *     CmpLockRegistry
 *     CmpLogEvent
 *     CmpUnlockRegistry
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

__int64 __fastcall HvpFinishPrimaryWrite(__int64 a1, char a2, unsigned __int8 a3, char a4)
{
  _DWORD *v4; // rbx
  char v5; // bp
  int v6; // r14d
  int v7; // esi
  __int64 result; // rax

  v4 = (_DWORD *)(a1 + 4224);
  v5 = 0;
  v6 = a3;
  v7 = *(_DWORD *)(a1 + 160) & 0x100;
  if ( (a2 == (v7 != 0) || ((*v4 >> 1) & 1) != a3) && !a4 )
  {
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(a1);
    v5 = 1;
  }
  if ( a2 )
  {
    if ( v7 )
    {
      *(_DWORD *)(a1 + 160) &= ~0x100u;
    }
  }
  else if ( !v7 )
  {
    CmpLogEvent(&REG_EVENT_FLUSH_IO_FAIL, -1073741491, (unsigned __int16 *)(a1 + 1840));
    *(_DWORD *)(a1 + 160) |= 0x100u;
  }
  result = (*v4 >> 1) & 1;
  if ( (_DWORD)result != v6 )
  {
    result = *v4 ^ ((unsigned __int8)*v4 ^ (unsigned __int8)(2 * v6)) & 2u;
    *v4 = result;
  }
  if ( v5 )
  {
    HvUnlockHiveFlusherExclusive(a1);
    return CmpUnlockRegistry();
  }
  return result;
}
