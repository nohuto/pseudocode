/*
 * XREFs of SignalManagerCreate @ 0x140009D00
 * Callers:
 *     StateMachineCreate @ 0x14000A634 (StateMachineCreate.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     SignalManagerDestroy @ 0x140033350 (SignalManagerDestroy.c)
 */

__int64 __fastcall SignalManagerCreate(__int64 a1, _RTL_CRITICAL_SECTION **a2)
{
  _RTL_CRITICAL_SECTION *v3; // rax
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // eax
  _RTL_CRITICAL_SECTION_DEBUG *EventW; // rax
  LPVOID v7; // rax
  LPVOID v8; // rax
  unsigned int i; // edx
  __int64 v10; // rcx
  _QWORD *LockSemaphore; // rax
  unsigned int j; // edx
  LPVOID v13; // rax
  ULONG LastError; // edi
  CUser *v15; // rcx
  __int64 v16; // rdx
  CUser *v17; // rcx
  __int64 v18; // rdx
  unsigned int v20; // [rsp+24h] [rbp-14h]
  _RTL_CRITICAL_SECTION *v21; // [rsp+50h] [rbp+18h] BYREF

  v21 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0x90uLL);
  v4 = v3;
  v21 = v3;
  if ( !v3 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
    }
    goto LABEL_18;
  }
  v5 = RtlInitializeCriticalSection(v3);
  if ( v5 < 0 )
  {
    LastError = RtlNtStatusToDosError(v5);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v16 = 11LL;
LABEL_23:
    WPP_SF_l(*((_QWORD *)v15 + 2), v16, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, LastError);
    goto LABEL_41;
  }
  EventW = (_RTL_CRITICAL_SECTION_DEBUG *)CreateEventW(0LL, 0, 0, 0LL);
  v4[1].DebugInfo = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_41;
    }
    v16 = 12LL;
    goto LABEL_23;
  }
  v7 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xBCuLL);
  v4 = v21;
  v21[1].OwningThread = v7;
  if ( !v7 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 13LL;
LABEL_32:
      WPP_SF_l(*((_QWORD *)v17 + 2), v18, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, 0LL);
      LastError = 14;
      goto LABEL_41;
    }
LABEL_18:
    LastError = 14;
    goto LABEL_41;
  }
  v8 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0x468uLL);
  v4 = v21;
  v21[1].LockSemaphore = v8;
  if ( v8 )
  {
    v4[1].LockCount = 47;
    for ( i = 0; i < 0x2F; ++i )
    {
      *((_DWORD *)v4[1].OwningThread + i) = 0;
      v10 = 3LL * i;
      LockSemaphore = v4[1].LockSemaphore;
      *(_OWORD *)&LockSemaphore[v10] = 0LL;
      LockSemaphore[v10 + 2] = 0LL;
    }
    for ( j = 0; ; j = v20 + 1 )
    {
      v20 = j;
      if ( j >= 8 )
      {
        LODWORD(v4[3].OwningThread) = 0;
        LastError = 0;
        goto LABEL_41;
      }
      v13 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 8u, 0xBCuLL);
      v4 = v21;
      *(&v21[1].SpinCount + v20) = (ULONG_PTR)v13;
      if ( !v13 )
        break;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 15LL;
      goto LABEL_32;
    }
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
  {
    goto LABEL_18;
  }
  LastError = 14;
  WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, 0LL);
LABEL_41:
  if ( LastError )
    SignalManagerDestroy(&v21);
  else
    *a2 = v4;
  return LastError;
}
