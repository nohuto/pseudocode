/*
 * XREFs of EtwpTraceFileIo
 * Callers:
 *     <none>
 * Callees:
 *     EtwpFileProvTrace
 *     EtwpLogKernelEvent
 *     PsGetEffectiveServerSilo
 */

void __fastcall EtwpTraceFileIo(
        __int64 a1,
        struct _EVENT_DATA_DESCRIPTOR *a2,
        ULONG a3,
        unsigned int a4,
        __int16 a5,
        const GUID *a6)
{
  unsigned __int64 v6; // rdi
  PESILO EffectiveServerSilo; // rbp
  unsigned int v10; // ebx
  bool i; // zf
  unsigned int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 EtwSiloState; // rbx
  unsigned int v16; // ebp
  unsigned int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rcx

  v6 = a4;
  if ( a1 )
  {
    if ( *(_QWORD *)(a1 + 1624) == -3LL )
    {
      EffectiveServerSilo = *(PESILO *)(*(_QWORD *)(a1 + 544) + 2160LL);
    }
    else
    {
      EffectiveServerSilo = PsGetEffectiveServerSilo(*(PESILO *)(a1 + 1624));
    }
  }
  else
  {
    EffectiveServerSilo = 0LL;
  }
  if ( EtwpHostSiloState != -4540 && (*(_DWORD *)(EtwpHostSiloState + 4540) & 0x6000000) != 0 )
  {
    EtwpFileProvTrace(a2, a3, a5, a6);
  }
  if ( a5 != 1102 )
  {
    v10 = *(_DWORD *)(EtwpHostSiloState + 4248);
    for ( i = !_BitScanForward(&v12, v10); !i; i = !_BitScanForward(&v12, v10) )
    {
      v10 &= v10 - 1;
      v13 = v12;
      v14 = 32LL * v12 + EtwpHostSiloState + 4284;
      if ( v14 && ((unsigned int)v6 & *(_DWORD *)(v14 + 4 * (v6 >> 29)) & 0x1FFFFFFF) != 0 )
      {
        EtwpLogKernelEvent(
          (__int64)a2,
          EtwpHostSiloState,
          *(unsigned __int8 *)(EtwpHostSiloState + 2 * v13 + 4232),
          a3,
          a5,
          5249283);
      }
    }
    if ( EffectiveServerSilo )
    {
      EtwSiloState = (__int64)EffectiveServerSilo->ServerSiloGlobals->EtwSiloState;
      if ( EtwSiloState )
      {
        v16 = *(_DWORD *)(EtwSiloState + 4248);
        for ( i = !_BitScanForward(&v17, v16); !i; i = !_BitScanForward(&v17, v16) )
        {
          v18 = v17;
          v16 &= v16 - 1;
          v19 = 32LL * v17 + EtwSiloState + 4284;
          if ( v19 )
          {
            if ( ((unsigned int)v6 & *(_DWORD *)(v19 + 4 * (v6 >> 29)) & 0x1FFFFFFF) != 0 )
            {
              EtwpLogKernelEvent(
                (__int64)a2,
                EtwSiloState,
                *(unsigned __int8 *)(EtwSiloState + 2 * v18 + 4232),
                a3,
                a5,
                5249283);
            }
          }
        }
      }
    }
  }
}
