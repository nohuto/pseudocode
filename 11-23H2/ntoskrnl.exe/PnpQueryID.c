/*
 * XREFs of PnpQueryID
 * Callers:
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 * Callees:
 *     ExFreePoolWithTag
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PnpFixupID
 *     PnpIrpQueryID
 *     PnpLogEvent
 *     PnpSetInvalidIDEvent
 */

__int64 __fastcall PnpQueryID(__int64 a1, int a2, int **a3, _DWORD *a4)
{
  _QWORD *v5; // rcx
  int ID; // eax
  unsigned int v10; // ebx
  unsigned int v11; // r9d
  int v12; // r8d
  unsigned int v13; // edx
  int v14; // eax
  __int64 v16; // rcx
  const void **v17; // rcx
  const void *v18[5]; // [rsp+30h] [rbp-28h] BYREF

  HIDWORD(v18[0]) = 0;
  v5 = *(_QWORD **)(a1 + 32);
  *a4 = 0;
  ID = PnpIrpQueryID(v5, a2, a3);
  v10 = ID;
  if ( ID >= 0 )
  {
    if ( a2 )
    {
      if ( a2 == 1 || a2 == 2 )
      {
        v11 = -1;
        v13 = 1024;
        v12 = 1;
        goto LABEL_9;
      }
      if ( a2 != 3 )
      {
        v14 = 0;
        goto LABEL_10;
      }
      v11 = 0;
    }
    else
    {
      v11 = 1;
    }
    v12 = 0;
    v13 = 200;
LABEL_9:
    v14 = PnpFixupID(*a3, v13, v12, v11, (const void **)(*(_QWORD *)(a1 + 16) + 56LL));
LABEL_10:
    *a4 = 2 * v14;
    if ( 2 * v14 )
    {
      return v10;
    }
    v10 = -1073479624;
    goto LABEL_24;
  }
  if ( ID == -1073479624 || !a2 || a2 == 3 && ID == -1073741670 )
  {
LABEL_24:
    PipSetDevNodeProblem(a1, 9, v10);
    v16 = *(_QWORD *)(a1 + 16);
    if ( (*(_DWORD *)(v16 + 396) & 0x200000) == 0 )
    {
      PipSetDevNodeFlags(v16, 0x200000);
      PnpSetInvalidIDEvent((const void **)(*(_QWORD *)(a1 + 16) + 40LL));
    }
    if ( v10 != -1073479624 && !a2 && v10 != -1073741670 && v10 != -1073741810 )
    {
      v17 = (const void **)(*(_QWORD *)(a1 + 16) + 56LL);
      LODWORD(v18[0]) = 5242958;
      v18[1] = L"failed IRP_MN_QUERY_ID-BusQueryDeviceID";
      PnpLogEvent(v17, v18, v10, 0LL, 0);
    }
  }
  if ( *a3 )
  {
    ExFreePoolWithTag(*a3, 0);
    *a3 = 0LL;
    *a4 = 0;
  }
  return v10;
}
