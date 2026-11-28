/*
 * XREFs of PciRangeListFromResourceList @ 0x1C0056794
 * Callers:
 *     PciProgramIoArbiter @ 0x1C00560E4 (PciProgramIoArbiter.c)
 *     PciProgramMemoryArbiter @ 0x1C0056528 (PciProgramMemoryArbiter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     PciArbiterTrace @ 0x1C005717C (PciArbiterTrace.c)
 */

__int64 __fastcall PciRangeListFromResourceList(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        PRTL_RANGE_LIST InvertedRangeList)
{
  __int64 v6; // rbx
  unsigned __int8 *v8; // r14
  int v9; // eax
  int v10; // ecx
  NTSTATUS v11; // ebx
  __int16 v12; // ax
  ULONGLONG v14; // rcx
  ULONGLONG v15; // rdx
  const char *v16; // r9
  struct _RTL_RANGE_LIST RangeList; // [rsp+40h] [rbp-20h] BYREF
  ULONGLONG Start; // [rsp+90h] [rbp+30h] BYREF
  PVOID v19; // [rsp+A0h] [rbp+40h] BYREF

  Start = 0LL;
  v19 = 0LL;
  v6 = a4;
  memset(&RangeList, 0, sizeof(RangeList));
  PciArbiterTrace(
    a2,
    4,
    (unsigned int)"PciRangeListFromResourceList",
    (unsigned int)"Unpack the resource descriptors into a range list:");
  RtlInitializeRangeList(&RangeList);
  v8 = &a3[20 * v6];
  while ( 1 )
  {
    if ( a3 >= v8 )
    {
      v11 = RtlInvertRangeList(InvertedRangeList, &RangeList);
      goto LABEL_13;
    }
    v9 = *a3;
    v10 = *(_DWORD *)(a2 + 32);
    if ( v9 != v10 && ((_BYTE)v9 != 7 || v10 != 3) )
      goto LABEL_5;
    v11 = (*(__int64 (__fastcall **)(unsigned __int8 *, ULONGLONG *, PVOID *))(a2 + 136))(a3, &Start, &v19);
    if ( v11 < 0 )
      break;
    PciArbiterTrace(
      a2,
      4,
      (unsigned int)"PciRangeListFromResourceList",
      (unsigned int)"  Unpacked Resource: 0x%x - 0x%x (0x%x).");
    if ( v19 )
    {
      v11 = RtlAddRange(&RangeList, Start, (ULONGLONG)v19 + Start - 1, 0, 3u, 0LL, 0LL);
      if ( v11 < 0 )
        goto LABEL_27;
      if ( *a3 == 1 )
      {
        v12 = *((_WORD *)a3 + 1);
        if ( (v12 & 0xC) != 0 )
        {
          v14 = (v12 & 4) != 0 ? Start + 1024 : Start + 4096;
          Start = v14;
          if ( v14 < 0x10000 )
          {
            v15 = v14;
            while ( 1 )
            {
              v11 = RtlAddRange(&RangeList, v14, (ULONGLONG)v19 + v15 - 1, 0, 3u, 0LL, 0LL);
              if ( v11 < 0 )
                break;
              if ( (a3[2] & 4) != 0 )
                v14 = Start + 1024;
              else
                v14 = Start + 4096;
              Start = v14;
              v15 = v14;
              if ( v14 >= 0x10000 )
                goto LABEL_5;
            }
LABEL_27:
            v16 = "RtlAddRange failed (%08X) at line %d.";
            goto LABEL_29;
          }
        }
      }
    }
LABEL_5:
    a3 += 20;
  }
  v16 = "UnpackResource failed (0x%x) at line %d.";
LABEL_29:
  PciArbiterTrace(a2, 2, (unsigned int)"PciRangeListFromResourceList", (_DWORD)v16);
LABEL_13:
  RtlFreeRangeList(&RangeList);
  return (unsigned int)v11;
}
