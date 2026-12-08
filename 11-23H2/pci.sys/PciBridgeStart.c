/*
 * XREFs of PciBridgeStart
 * Callers:
 *     PciBus_Start
 * Callees:
 *     ExpressBridgeStart
 *     memset
 *     PciBridgeProcessStartResources
 */

__int64 __fastcall PciBridgeStart(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *v4; // rsi
  __int64 result; // rax
  int v8; // ecx
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned __int64 v11; // rcx

  v4 = (_OWORD *)(a1 + 776);
  memset((void *)(a1 + 776), 0, 0x78uLL);
  if ( !a2
    || (result = PciBridgeProcessStartResources(
                   a1,
                   (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 20),
                   *(_DWORD *)(a2 + 16),
                   v4),
        (int)result >= 0) )
  {
    v8 = *(_DWORD *)(a1 + 920);
    v9 = *(_QWORD *)(a1 + 696) - *(_QWORD *)(a1 + 816);
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a1 + 704) - *(_QWORD *)(a1 + 824);
      if ( !v9 )
      {
        v9 = *(unsigned int *)(a1 + 712) - (unsigned __int64)*(unsigned int *)(a1 + 832);
      }
    }
    if ( v9 )
    {
      v10 = v8 & 0xFFFFFFFB;
    }
    else
    {
      v10 = v8 | 4;
    }
    *(_DWORD *)(a1 + 920) = v10;
    v11 = *(_QWORD *)(a1 + 992);
    if ( !v11 || (result = ExpressBridgeStart(v11, a2, a3), (int)result >= 0) )
    {
      *(_DWORD *)(a1 + 920) |= 0x1000000u;
      return 0LL;
    }
  }
  return result;
}
