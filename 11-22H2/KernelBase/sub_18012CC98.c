/*
 * XREFs of sub_18012CC98 @ 0x18012CC98
 * Callers:
 *     sub_18012C660 @ 0x18012C660 (sub_18012C660.c)
 *     sub_18012C6CC @ 0x18012C6CC (sub_18012C6CC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012CC98(int a1, int a2, _OWORD *a3)
{
  unsigned int v3; // ebx
  __int64 i; // rax
  __int128 v8; // xmm1

  v3 = 0;
  if ( qword_180384D58 )
  {
    RtlAcquireSRWLockShared(&stru_180384EA8);
    for ( i = qword_180384D58; i; i = *(_QWORD *)(i + 24) )
    {
      if ( *(_DWORD *)(i + 4) == a1 && *(_DWORD *)i == a2 )
      {
        v3 = 1;
        v8 = *(_OWORD *)(i + 16);
        *a3 = *(_OWORD *)i;
        a3[1] = v8;
        break;
      }
    }
    RtlReleaseSRWLockShared(&stru_180384EA8);
  }
  return v3;
}
