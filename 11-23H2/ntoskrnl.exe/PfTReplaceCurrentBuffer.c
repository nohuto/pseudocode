/*
 * XREFs of PfTReplaceCurrentBuffer
 * Callers:
 *     PfpLogPageAccess
 *     PfTAcquireLogEntry
 * Callees:
 *     KeSetEvent
 *     PfTGetFreeBuffer
 */

__int64 __fastcall PfTReplaceCurrentBuffer(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r10
  unsigned int v4; // ebx
  _QWORD *v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // rcx
  unsigned __int16 v9; // r8
  __int64 v10; // rcx

  v1 = PfTGetFreeBuffer(a1);
  v4 = 0;
  v5 = v1;
  if ( v1 )
  {
    if ( (*(_DWORD *)v2 & 0xF) == 1 )
    {
      v9 = *((_WORD *)v1 + 16) + *(_WORD *)(*(_QWORD *)(v2 + 24) + 36LL);
      v10 = 0xFFFF - (unsigned int)v9;
      *((_WORD *)v1 + 18) = v9;
      if ( (unsigned int)v10 < *((_DWORD *)v1 + 8) )
      {
        *(_QWORD *)((((unsigned __int64)v1 + 47) & 0xFFFFFFFFFFFFFFF8uLL) + 40 * v10) = -1LL;
      }
    }
    v6 = (_QWORD *)(v3 + 24);
    v7 = *(_QWORD *)(v3 + 24);
    if ( *(_QWORD *)(v7 + 8) != v3 + 24 )
    {
      __fastfail(3u);
    }
    *v5 = v7;
    v5[1] = v6;
    *(_QWORD *)(v7 + 8) = v5;
    *v6 = v5;
    if ( *(_WORD *)(v3 + 10) <= *(_WORD *)(v3 + 8) )
    {
      KeSetEvent(&stru_140C65270, 0, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v4;
}
