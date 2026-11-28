/*
 * XREFs of IppRecomputeMetric @ 0x1C0099E28
 * Callers:
 *     IppDeleteSubInterface @ 0x1C0090574 (IppDeleteSubInterface.c)
 *     IppCreateSubInterface @ 0x1C00984DC (IppCreateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 *     IpFlcUpdateSubInterface @ 0x1C009C4E0 (IpFlcUpdateSubInterface.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppRecomputeMetric(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebp
  unsigned int v3; // r9d
  int v5; // edx
  bool v6; // si
  int v7; // r14d
  _QWORD *v8; // rdi
  _QWORD *v9; // r11
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  _QWORD *v12; // r8
  __int64 v13; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 48);
  v2 = 0;
  v3 = 0;
  v5 = *(_DWORD *)(v1 + 28);
  v6 = *(_DWORD *)(v1 + 32) == 1 || v5 == 1 || (unsigned int)(v5 - 8) <= 1;
  v7 = *(_DWORD *)(a1 + 416);
  v8 = (_QWORD *)(a1 + 368);
  v9 = *(_QWORD **)(a1 + 368);
  if ( v9 == (_QWORD *)(a1 + 368) )
    goto LABEL_19;
  do
  {
    v10 = *(v9 - 3);
    v11 = *(_QWORD *)(v10 + 16) >> 1;
    if ( !v6 )
      v11 = *(_QWORD *)(v10 + 16);
    if ( v5 == 1 || v5 <= 9 && v5 > 7 )
      v12 = &IpWirelessMediumSpeedMetric;
    else
      v12 = &IpWiredMediumSpeedMetric;
    v13 = 0LL;
    if ( v11 < v12[1] )
    {
      do
        v13 = (unsigned int)(v13 + 1);
      while ( v11 < v12[2 * (unsigned int)v13 + 1] );
    }
    v9 = (_QWORD *)*v9;
    ++v3;
    v2 += LODWORD(v12[2 * v13]);
  }
  while ( v9 != v8 );
  if ( !v3 )
LABEL_19:
    result = 1LL;
  else
    result = v2 / v3;
  *(_DWORD *)(a1 + 416) = result;
  if ( v7 != (_DWORD)result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a1 + 20LL));
    return IppNotifyInterfaceChange(a1, 0, 0, 0, 9);
  }
  return result;
}
