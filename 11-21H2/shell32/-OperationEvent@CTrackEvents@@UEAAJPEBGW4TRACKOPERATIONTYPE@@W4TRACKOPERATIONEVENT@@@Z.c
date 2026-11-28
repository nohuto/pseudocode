/*
 * XREFs of ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18059FE50
 * Callers:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180168B00 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z @ 0x1801786AE (-Search@-$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z.c)
 *     McTemplateU0zqq_EventWriteTransfer @ 0x1805A02A4 (McTemplateU0zqq_EventWriteTransfer.c)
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
  int *v15; // rax
  __int64 pitem; // [rsp+30h] [rbp-38h] BYREF
  int v18; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+3Ch] [rbp-2Ch]
  int v20; // [rsp+88h] [rbp+20h]

  v4 = 0;
  if ( a4 )
  {
    if ( a4 != 1 )
      goto LABEL_27;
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
    v20 = *(_DWORD *)v10;
    pitem = a2;
    v18 = a3;
    v19 = 1;
    v11 = CDSA_Base<TRACKEDOPERATION>::Search((HDSA *)(a1 + 8), (const struct TRACKEDOPERATION *)&pitem);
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
    if ( v20 && (!*v9 || !*(_DWORD *)*v9) && !*(_DWORD *)(a1 + 72) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
LABEL_27:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v15 = *(int **)(a1 + 8);
    if ( v15 )
      v4 = *v15;
    McTemplateU0zqq_EventWriteTransfer(
      *(_DWORD *)(a1 + 72),
      (unsigned int)&ShellTraceId_CTrackEvents_OperationQueueInfo,
      a2,
      v4,
      *(_DWORD *)(a1 + 72));
  }
  return 0LL;
}
