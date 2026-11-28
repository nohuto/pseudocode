/*
 * XREFs of ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1801DCD80
 * Callers:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1801AC7D0 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z @ 0x1801DCF3E (-Search@-$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z.c)
 *     McTemplateU0zqq_EventWriteTransfer @ 0x1801DCFD0 (McTemplateU0zqq_EventWriteTransfer.c)
 */

__int64 __fastcall CTrackEvents::OperationEvent(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  HDSA *v9; // r14
  HDSA v10; // rax
  int v11; // eax
  int v12; // r12d
  _DWORD *ItemPtr; // rax
  bool v14; // zf
  __int64 pitem; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+38h] [rbp-30h]
  int v18; // [rsp+3Ch] [rbp-2Ch]
  int v19; // [rsp+88h] [rbp+20h]

  v4 = 0;
  if ( a4 )
  {
    if ( a4 != 1 )
    {
      v9 = (HDSA *)(a1 + 8);
      goto LABEL_28;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqq_EventWriteTransfer(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationEventEnd, a2, a3, 1);
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqq_EventWriteTransfer(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationEventStart, a2, a3, 0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_DWORD *)(a1 + 72) == 2 && !a4 )
    *(_DWORD *)(a1 + 72) = 0;
  v9 = (HDSA *)(a1 + 8);
  v10 = *(HDSA *)(a1 + 8);
  if ( v10 || (v10 = DSA_Create(16, 10), (*v9 = v10) != 0LL) )
  {
    v19 = *(_DWORD *)v10;
    pitem = a2;
    v17 = a3;
    v18 = 1;
    v11 = CDSA_Base<TRACKEDOPERATION>::Search(a1 + 8, &pitem);
    v12 = v11;
    if ( v11 == -1 )
    {
      if ( !a4 )
        DSA_InsertItem(*v9, 0x7FFFFFFF, &pitem);
    }
    else
    {
      ItemPtr = DSA_GetItemPtr(*v9, v11);
      if ( a4 )
      {
        if ( a3 || (v14 = ItemPtr[3] == 1, --ItemPtr[3], v14) )
          DSA_DeleteItem(*v9, v12);
      }
      else if ( !a3 )
      {
        ++ItemPtr[3];
      }
    }
    if ( v19 && (!*v9 || !*(_DWORD *)*v9) && !*(_DWORD *)(a1 + 72) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
LABEL_28:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( *v9 )
      v4 = *(_DWORD *)*v9;
    McTemplateU0zqq_EventWriteTransfer(
      *(_DWORD *)(a1 + 72),
      (unsigned int)&ShellTraceId_CTrackEvents_OperationQueueInfo,
      a2,
      v4,
      *(_DWORD *)(a1 + 72));
  }
  return 0LL;
}
