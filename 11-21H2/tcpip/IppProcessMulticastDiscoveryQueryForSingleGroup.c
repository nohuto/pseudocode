/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C018C2DC
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C018C0F8 (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0066580 (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x1C0069384 (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C018BDB4 (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x1C018C670 (IppUnmarkAllMulticastSourcesForQuery.c)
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
  __int64 v16; // rdx
  int v17; // eax
  unsigned __int64 v18; // r8
  _QWORD *v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // [rsp+28h] [rbp-30h]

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
    v16 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v17 = v5[190];
    v18 = (v16 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v16) >> 1)) >> 8;
    if ( v17 != 3 )
    {
      if ( *(_DWORD *)(a1 + 128) == v15 )
      {
        *(_DWORD *)(a1 + 128) = 1;
        v17 = v5[190];
      }
      v19 = (_QWORD *)(a1 + 136);
      v21 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
      if ( v17 == 2 )
      {
        IppResetMulticastTimer(v21, (__int64)v19, a1, v11, v14, v15);
        return;
      }
      v24 = 1;
      goto LABEL_26;
    }
    v19 = (_QWORD *)(a1 + 160);
    if ( (_QWORD *)*v19 == v19 )
      goto LABEL_10;
    v20 = v15;
    if ( (unsigned int)(*(_DWORD *)(a1 + 180) - v18) <= 0x7FFFFFFF )
      v20 = *(_DWORD *)(a1 + 180) - v18;
    if ( v20 >= v14 )
    {
LABEL_10:
      if ( a2 )
      {
        v24 = v15;
        v21 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL);
      }
      else
      {
        if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v15 )
          v10 = IppMarkMulticastSourcesForQuery(a1, a3, a4);
        else
          IppUnmarkAllMulticastSourcesForQuery(a1, v19, v18);
        if ( v10 == -1073741670 )
        {
          IppUnmarkAllMulticastSourcesForQuery(a1, v22, v23);
        }
        else if ( v10 < 0 )
        {
          return;
        }
        v19 = (_QWORD *)(a1 + 184);
        v24 = 0;
        v21 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 744LL);
      }
LABEL_26:
      IppResetMulticastTimer(v21, (__int64)v19, a1, v14, v14, v24);
    }
  }
}
