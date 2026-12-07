/*
 * XREFs of RtlpWnfMarkFailure
 * Callers:
 *     RtlpWnfWalkUserSubscriptionList
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpWnfMarkFailure(__int64 a1, int a2, unsigned int a3)
{
  int v4; // eax
  int v5; // ecx
  bool v6; // zf
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 148) >= a3 )
  {
    v4 = *(_DWORD *)(a1 + 136);
  }
  else
  {
    *(_DWORD *)(a1 + 136) = 0;
    v4 = 0;
    *(_DWORD *)(a1 + 148) = a3;
  }
  if ( a2 == -1073741801 )
  {
    v6 = v4 == 0;
    v7 = qword_180187E00;
    if ( v6 )
    {
      v5 = *(_DWORD *)(qword_180187E00 + 60);
      goto LABEL_12;
    }
    v8 = 2 * *(_DWORD *)(a1 + 140);
    *(_DWORD *)(a1 + 140) = v8;
    v9 = *(_DWORD *)(v7 + 68);
    if ( v8 > v9 )
    {
      *(_DWORD *)(a1 + 140) = v9;
    }
  }
  else if ( a2 == -1073741267 && !v4 )
  {
    v5 = *(_DWORD *)(qword_180187E00 + 64);
LABEL_12:
    *(_DWORD *)(a1 + 140) = v5;
  }
  v10 = RtlpFreezeTimeBias;
  result = *(unsigned int *)(a1 + 140);
  ++*(_DWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 120) = 1;
  *(_QWORD *)(a1 + 128) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                        - SharedUserData.InterruptTimeBias
                        - v10
                        + 10000 * result;
  return result;
}
