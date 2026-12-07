/*
 * XREFs of PciFindSuitableIsaBitRange
 * Callers:
 *     PciIoArbiter_FindSuitableRange
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciFindSuitableIsaBitRange(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  ULONG v7; // r12d
  unsigned int v8; // eax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rbx
  BOOLEAN result; // al
  unsigned __int64 v12; // rbp
  ULONGLONG v13; // r14
  __int64 v14; // r8
  BOOLEAN Available; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  if ( *(PDRIVER_OBJECT *)(v4 + 8) != PciDriverObject )
  {
    return 0;
  }
  if ( (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v4 + 64) + 48LL) - 1) > 1u )
  {
    return 0;
  }
  v5 = *(_QWORD *)(a2 + 40);
  v6 = *(_QWORD *)(a2 + 24);
  if ( v6 < *(_QWORD *)(v5 + 16) + 1LL )
  {
    return 0;
  }
  *(_BYTE *)(a2 + 67) |= 0x10u;
  v7 = (*(unsigned __int16 *)(a2 + 64) >> 2) & 2 | 1;
  v8 = 1024;
  if ( (*(_DWORD *)(v5 + 36) & 1) == 0 )
  {
    v7 = (*(unsigned __int16 *)(a2 + 64) >> 2) & 2;
  }
  if ( *(_QWORD *)(v5 + 24) >= 0x400uLL )
  {
    v8 = *(_DWORD *)(v5 + 24);
  }
  v9 = v8;
  v10 = ~(v8 - 1LL) & (v6 - *(_QWORD *)(v5 + 16) + 1);
  result = 0;
  Available = 0;
  while ( v10 >= *(_QWORD *)(a2 + 16) )
  {
    v12 = *(_QWORD *)(v5 + 16);
    v13 = v10;
    if ( v10 < 0xFFFF )
    {
      while ( 1 )
      {
        v14 = v12;
        if ( v12 > 0x100 )
        {
          v14 = 256LL;
        }
        RtlIsRangeAvailable(
          *(PRTL_RANGE_LIST *)(a1 + 48),
          v13,
          v13 + v14 - 1,
          v7,
          *(_BYTE *)(a2 + 67),
          *(PVOID *)(a1 + 328),
          *(PRTL_CONFLICT_RANGE_CALLBACK *)(a1 + 336),
          &Available);
        result = Available;
        if ( !Available )
        {
          break;
        }
        if ( v12 > 0x400 )
        {
          v12 -= 1024LL;
          v13 += 1024LL;
          if ( v13 < 0xFFFF )
          {
            continue;
          }
        }
        *(_QWORD *)a2 = v10;
        *(_QWORD *)(a2 + 8) = v10 + *(_QWORD *)(v5 + 16) - 1LL;
        return result;
      }
    }
    if ( v10 < v9 )
    {
      break;
    }
    v10 -= v9;
  }
  return result;
}
