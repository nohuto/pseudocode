/*
 * XREFs of PowerIsDisplayBurstActive
 * Callers:
 *     PowerIsDisplayIdleExpired
 * Callees:
 *     <none>
 */

__int64 __fastcall PowerIsDisplayBurstActive(int *a1)
{
  _QWORD *v2; // r8
  __int64 v3; // rcx
  unsigned __int128 v4; // rax
  __int64 result; // rax
  int v6; // ecx
  __int64 v7; // rcx

  v2 = (_QWORD *)SGDGetUserSessionState(a1);
  v3 = v2[383];
  v4 = ((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  if ( v3 && (unsigned __int64)(*((_QWORD *)&v4 + 1) - v3) <= 0x7D0 )
  {
    result = 1LL;
    v6 = 25;
  }
  else
  {
    v7 = v2[382];
    if ( v7 && (unsigned __int64)(*((_QWORD *)&v4 + 1) - v7) <= 0x1388 )
    {
      result = 1LL;
      v6 = 5;
    }
    else
    {
      *(_QWORD *)&v4 = v2[381];
      if ( (_QWORD)v4 && *((_QWORD *)&v4 + 1) - (_QWORD)v4 <= 0x61A8uLL )
      {
        result = 1LL;
        v6 = 6;
      }
      else
      {
        result = 0LL;
        v6 = 0;
      }
    }
  }
  if ( a1 )
  {
    *a1 = v6;
  }
  return result;
}
