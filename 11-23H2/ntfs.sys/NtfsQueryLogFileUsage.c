/*
 * XREFs of NtfsQueryLogFileUsage
 * Callers:
 *     NtfsCheckpointVolume
 * Callees:
 *     LfsQueryLogFileUsage
 */

__int64 __fastcall NtfsQueryLogFileUsage(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  unsigned int v5; // r8d
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  result = LfsQueryLogFileUsage(a1, a2);
  v4 = result;
  if ( result )
  {
    if ( *a2 < 0x64u )
    {
      result = CcIsThereDirtyLoggedPages(*(_QWORD *)(*(_QWORD *)(result + 16) + 8LL), (__int64)&v6);
      if ( (_BYTE)result )
      {
        result = *(_QWORD *)(v4 + 24);
        v5 = *(_DWORD *)(*(_QWORD *)(result + 184) + 816LL);
        if ( v6 >= v5 )
        {
          *a2 = 100;
        }
        else
        {
          result = 100 * v6 / v5;
          if ( (unsigned __int16)*a2 < (unsigned int)result )
          {
            *a2 = result;
          }
        }
      }
    }
  }
  return result;
}
