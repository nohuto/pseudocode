/*
 * XREFs of NtfsTrackRestartTableLogRecoveryInit @ 0x1C00542BC
 * Callers:
 *     InitializeRestartState @ 0x1C019C12C (InitializeRestartState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsTrackRestartTableLogRecoveryInit(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v3; // rdx

  result = *(_QWORD *)(a1 + 96) + 1064LL;
  if ( a2 == result )
  {
    result = *(_QWORD *)(a2 + 208);
    if ( *(_WORD *)(result + 4) )
    {
      v3 = *(_DWORD **)(a1 + 504);
      if ( !v3 )
      {
        v3 = (_DWORD *)(a1 + 512);
        *(_QWORD *)(a1 + 504) = a1 + 512;
      }
      if ( v3 != (_DWORD *)1 )
      {
        result = *(unsigned __int16 *)(result + 4);
        *v3 += result;
        ++v3[2];
      }
    }
  }
  return result;
}
