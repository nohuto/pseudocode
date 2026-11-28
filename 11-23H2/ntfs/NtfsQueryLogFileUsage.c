/*
 * XREFs of NtfsQueryLogFileUsage @ 0x1C001DB90
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsQueryLogFileUsage @ 0x1C014A3A4 (LfsQueryLogFileUsage.c)
 */

__int64 __fastcall NtfsQueryLogFileUsage(__int64 a1, _WORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  unsigned int v5; // r8d
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  result = LfsQueryLogFileUsage();
  v4 = result;
  if ( result )
  {
    if ( *a2 < 0x64u )
    {
      result = CcIsThereDirtyLoggedPages(*(_QWORD *)(*(_QWORD *)(result + 16) + 8LL), &v6);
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
            *a2 = result;
        }
      }
    }
  }
  return result;
}
