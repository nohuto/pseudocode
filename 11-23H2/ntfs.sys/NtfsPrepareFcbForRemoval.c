/*
 * XREFs of NtfsPrepareFcbForRemoval
 * Callers:
 *     NtfsTeardownFromLcb
 *     NtfsTeardownStructures
 * Callees:
 *     NtfsRemoveScb
 */

bool __fastcall NtfsPrepareFcbForRemoval(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD *v5; // rdi
  __int64 v9; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rax

  v5 = (_QWORD *)(a2 + 64);
LABEL_2:
  v9 = 0LL;
  while ( (_QWORD *)*v5 != v5 )
  {
    if ( a3 )
    {
      v9 = a3;
    }
    else
    {
      if ( v9 )
      {
        v11 = *(_QWORD **)(v9 + 160);
      }
      else
      {
        v11 = (_QWORD *)*v5;
      }
      v9 = (__int64)(v11 - 20);
      if ( v11 == v5 )
      {
        v9 = 0LL;
      }
      if ( !v9 )
      {
        return 0;
      }
    }
    if ( *(_DWORD *)(v9 + 248) == 32 && (*(_DWORD *)(v9 + 496) & 0x40) == 0 && *v5 != *(_QWORD *)(a2 + 72) )
    {
      v12 = (_QWORD *)(v9 + 160);
      v13 = (_QWORD *)*v12;
      if ( (_QWORD *)*v12 == v5 )
      {
        return 0;
      }
      if ( (_QWORD *)v13[1] != v12
        || (v14 = (_QWORD *)v12[1], (_QWORD *)*v14 != v12)
        || (*v14 = v13, v13[1] = v14, v15 = (_QWORD *)v5[1], (_QWORD *)*v15 != v5) )
      {
        __fastfail(3u);
      }
      *v12 = v5;
      a3 = 0LL;
      v12[1] = v15;
      *v15 = v12;
      v5[1] = v12;
      goto LABEL_2;
    }
    if ( NtfsRemoveScb(a1, v9, a4) )
    {
      a3 = 0LL;
      goto LABEL_2;
    }
    if ( a3 )
    {
      return 0;
    }
  }
  return !*(_DWORD *)(a2 + 24);
}
