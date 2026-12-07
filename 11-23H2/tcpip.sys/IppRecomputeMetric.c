/*
 * XREFs of IppRecomputeMetric
 * Callers:
 *     IpFlcUpdateSubInterface
 *     IppCommitSetAllInterfaceParameters
 *     IppCreateSubInterface
 *     IppDeleteSubInterface
 * Callees:
 *     IppNotifyInterfaceChange
 */

int __fastcall IppRecomputeMetric(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebp
  unsigned int v3; // ebx
  int v5; // edx
  bool v6; // si
  int v7; // r14d
  _QWORD *v8; // rdi
  _QWORD *v9; // r11
  unsigned __int64 v10; // r9
  _QWORD *v11; // r8
  __int64 v12; // rcx
  int result; // eax

  v1 = *(_QWORD *)(a1 + 48);
  v2 = 0;
  v3 = 0;
  v5 = *(_DWORD *)(v1 + 28);
  v6 = *(_DWORD *)(v1 + 32) == 1 || v5 == 1 || (unsigned int)(v5 - 8) <= 1;
  v7 = *(_DWORD *)(a1 + 416);
  v8 = (_QWORD *)(a1 + 368);
  v9 = *(_QWORD **)(a1 + 368);
  if ( v9 == (_QWORD *)(a1 + 368) )
  {
    goto LABEL_19;
  }
  do
  {
    v10 = *(_QWORD *)(*(v9 - 3) + 16LL);
    if ( v6 )
    {
      v10 >>= 1;
    }
    if ( v5 == 1 || v5 == 8 || (v11 = &IpWiredMediumSpeedMetric, v5 == 9) )
    {
      v11 = &IpWirelessMediumSpeedMetric;
    }
    v12 = 0LL;
    if ( v10 < v11[1] )
    {
      do
      {
        v12 = (unsigned int)(v12 + 1);
      }
      while ( v10 < v11[2 * (unsigned int)v12 + 1] );
    }
    v9 = (_QWORD *)*v9;
    ++v3;
    v2 += LODWORD(v11[2 * v12]);
  }
  while ( v9 != v8 );
  if ( !v3 )
  {
LABEL_19:
    result = 1;
  }
  else
  {
    result = v2 / v3;
  }
  *(_DWORD *)(a1 + 416) = result;
  if ( v7 != result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
    return IppNotifyInterfaceChange(a1, 0, 0, 0LL, 9);
  }
  return result;
}
