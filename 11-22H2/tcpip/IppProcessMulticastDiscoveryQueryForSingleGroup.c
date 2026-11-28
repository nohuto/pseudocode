/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0199650
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019946C (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C00AA264 (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x1C00AA2A4 (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C019911C (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x1C01999DC (IppUnmarkAllMulticastSourcesForQuery.c)
 */

void __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v5; // r15
  int v10; // esi
  unsigned int v11; // r13d
  __int64 v12; // rcx
  int v13; // ett
  unsigned int v14; // edi
  unsigned int v15; // r9d
  unsigned __int64 v16; // r8
  _QWORD *v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // [rsp+28h] [rbp-30h]

  v5 = *(_DWORD **)(a1 + 8);
  v10 = 0;
  v11 = IppMillisecondsToTicks(a5);
  if ( (*(_DWORD *)(a1 + 120) || *(_QWORD *)(a1 + 104) != a1 + 104)
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 280LL))(**(_QWORD **)(a1 + 16)) )
  {
    do
    {
      v12 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v13 = IppRandomValue;
    }
    while ( v13 != _InterlockedCompareExchange(&IppRandomValue, v12, IppRandomValue) );
    v14 = IppMillisecondsToTicks(((unsigned __int64)a5 * v12) >> 32);
    v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v5[192] != 3 )
    {
      if ( *(_DWORD *)(a1 + 128) == v15 )
        *(_DWORD *)(a1 + 128) = 1;
      v17 = (_QWORD *)(a1 + 136);
      v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
      if ( v5[192] == 2 )
      {
        IppResetMulticastTimer(v19, (__int64)v17, a1, v11, v14, v15);
        return;
      }
      v22 = 1;
      goto LABEL_26;
    }
    v17 = (_QWORD *)(a1 + 160);
    if ( (_QWORD *)*v17 == v17 )
      goto LABEL_10;
    v18 = v15;
    if ( (unsigned int)(*(_DWORD *)(a1 + 180) - v16) <= 0x7FFFFFFF )
      v18 = *(_DWORD *)(a1 + 180) - v16;
    if ( v18 >= v14 )
    {
LABEL_10:
      if ( a2 )
      {
        v22 = v15;
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 744LL);
      }
      else
      {
        if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v15 )
          v10 = IppMarkMulticastSourcesForQuery(a1, a3, a4);
        else
          IppUnmarkAllMulticastSourcesForQuery(a1, v17, v16);
        if ( v10 == -1073741670 )
        {
          IppUnmarkAllMulticastSourcesForQuery(a1, v20, v21);
        }
        else if ( v10 < 0 )
        {
          return;
        }
        v17 = (_QWORD *)(a1 + 184);
        v22 = 0;
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 752LL);
      }
LABEL_26:
      IppResetMulticastTimer(v19, (__int64)v17, a1, v14, v14, v22);
    }
  }
}
