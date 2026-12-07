/*
 * XREFs of TopologyProcessOutputTerminalUnit
 * Callers:
 *     <none>
 * Callees:
 *     Feature_2311029050__private_IsEnabledDeviceUsage
 *     TopologyConvertTermTypeToNodeType
 */

__int64 __fastcall TopologyProcessOutputTerminalUnit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6)
{
  __int64 v8; // r14
  __int64 v9; // rbx
  GUID *v10; // r8
  int v11; // eax
  GUID *v12; // rdx
  bool v13; // zf
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // eax
  __int16 v19; // ax

  v8 = a3 + 168LL * (unsigned int)*a5;
  v9 = a4 + 16LL * (unsigned int)*a6;
  v10 = *(GUID **)(v8 + 16);
  *(_DWORD *)(v8 + 80) = *(_DWORD *)(a2 + 16);
  v11 = *(_DWORD *)(a2 + 64);
  v12 = *(GUID **)(v8 + 8);
  *(_DWORD *)(v8 + 84) = v11;
  *(_DWORD *)(v8 + 76) = TopologyConvertTermTypeToNodeType((_DWORD *)a2, v12, v10);
  v13 = (unsigned int)Feature_2311029050__private_IsEnabledDeviceUsage() == 0;
  v14 = *(_DWORD *)(a2 + 32);
  v15 = 0;
  if ( v13 )
  {
    if ( v14 )
    {
      do
      {
        v17 = v15++;
        *(_QWORD *)v9 = *(unsigned int *)(*(_QWORD *)(a2 + 56) + 12 * v17);
        *(_DWORD *)(v9 + 8) = (*a5)++;
        *(_DWORD *)(v9 + 12) = 1;
        v9 += 16LL;
        ++*a6;
      }
      while ( v15 < *(_DWORD *)(a2 + 32) );
    }
  }
  else
  {
    if ( v14 )
    {
      do
      {
        v16 = v15++;
        *(_QWORD *)v9 = *(unsigned int *)(*(_QWORD *)(a2 + 56) + 12 * v16);
        *(_DWORD *)(v9 + 8) = *a5;
        *(_DWORD *)(v9 + 12) = 1;
        v9 += 16LL;
        ++*a6;
      }
      while ( v15 < *(_DWORD *)(a2 + 32) );
    }
    ++*a5;
  }
  *(_DWORD *)v9 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(v9 + 4) = 0;
  v18 = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(v9 + 8) = -1;
  *(_DWORD *)(v9 + 12) = v18;
  ++*a6;
  v19 = *(_WORD *)(a2 + 40);
  if ( v19 )
  {
    *(_WORD *)(v8 + 112) = v19;
    *(_WORD *)(v8 + 114) = *(_WORD *)(a2 + 40);
    *(_QWORD *)(v8 + 120) = *(_QWORD *)(a2 + 48);
  }
  return 0LL;
}
