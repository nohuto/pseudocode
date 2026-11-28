/*
 * XREFs of PciRangeListFromResourceList @ 0x1C0054574
 * Callers:
 *     PciProgramMemoryArbiter @ 0x1C00540A4 (PciProgramMemoryArbiter.c)
 *     PciProgramIoArbiter @ 0x1C00544D0 (PciProgramIoArbiter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciArbiterTrace @ 0x1C004E8DC (PciArbiterTrace.c)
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
  NTSTATUS v11; // eax
  unsigned __int32 v12; // ebx
  __int16 v13; // ax
  ULONGLONG v15; // rcx
  ULONGLONG v16; // rdx
  const char *v17; // r9
  ULONG Flags[2]; // [rsp+20h] [rbp-40h]
  PVOID UserData; // [rsp+28h] [rbp-38h]
  struct _RTL_RANGE_LIST RangeList; // [rsp+40h] [rbp-20h] BYREF
  ULONGLONG Start; // [rsp+90h] [rbp+30h] BYREF
  PVOID v22; // [rsp+A0h] [rbp+40h] BYREF

  Start = 0LL;
  v22 = 0LL;
  v6 = a4;
  memset(&RangeList, 0, sizeof(RangeList));
  PciArbiterTrace(
    a2,
    4uLL,
    (size_t *)"PciRangeListFromResourceList",
    "Unpack the resource descriptors into a range list:");
  RtlInitializeRangeList(&RangeList);
  v8 = &a3[20 * v6];
  while ( 1 )
  {
    if ( a3 >= v8 )
    {
      v12 = RtlInvertRangeList(InvertedRangeList, &RangeList);
      goto LABEL_13;
    }
    v9 = *a3;
    v10 = *(_DWORD *)(a2 + 32);
    if ( v9 != v10 && ((_BYTE)v9 != 7 || v10 != 3) )
      goto LABEL_5;
    v11 = (*(__int64 (__fastcall **)(unsigned __int8 *, ULONGLONG *, PVOID *))(a2 + 136))(a3, &Start, &v22);
    v12 = v11;
    if ( v11 < 0 )
      break;
    PciArbiterTrace(
      a2,
      4uLL,
      (size_t *)"PciRangeListFromResourceList",
      "  Unpacked Resource: 0x%x - 0x%x (0x%x).",
      Start,
      (_DWORD)v22 + Start - 1,
      (_DWORD)v22);
    if ( v22 )
    {
      v11 = RtlAddRange(&RangeList, Start, (ULONGLONG)v22 + Start - 1, 0, 3u, 0LL, 0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        LODWORD(UserData) = 376;
LABEL_29:
        v17 = "RtlAddRange failed (%08X) at line %d.";
        goto LABEL_31;
      }
      if ( *a3 == 1 )
      {
        v13 = *((_WORD *)a3 + 1);
        if ( (v13 & 0xC) != 0 )
        {
          v15 = (v13 & 4) != 0 ? Start + 1024 : Start + 4096;
          Start = v15;
          if ( v15 < 0x10000 )
          {
            v16 = v15;
            while ( 1 )
            {
              v11 = RtlAddRange(&RangeList, v15, (ULONGLONG)v22 + v16 - 1, 0, 3u, 0LL, 0LL);
              v12 = v11;
              if ( v11 < 0 )
                break;
              if ( (a3[2] & 4) != 0 )
                v15 = Start + 1024;
              else
                v15 = Start + 4096;
              Start = v15;
              v16 = v15;
              if ( v15 >= 0x10000 )
                goto LABEL_5;
            }
            LODWORD(UserData) = 411;
            goto LABEL_29;
          }
        }
      }
    }
LABEL_5:
    a3 += 20;
  }
  LODWORD(UserData) = 339;
  v17 = "UnpackResource failed (0x%x) at line %d.";
LABEL_31:
  Flags[0] = v11;
  PciArbiterTrace(a2, 2uLL, (size_t *)"PciRangeListFromResourceList", v17, *(_QWORD *)Flags, UserData);
LABEL_13:
  RtlFreeRangeList(&RangeList);
  return v12;
}
