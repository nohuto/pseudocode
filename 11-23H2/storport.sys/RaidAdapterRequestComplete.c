/*
 * XREFs of RaidAdapterRequestComplete
 * Callers:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterProgramCryptoKeyRoutine
 *     RaidpAdapterContinueDataBufferScatterGather
 *     RaidpAdapterContinueScatterGather
 *     RaidUnitAbortSrbCompletion
 *     StorPortNotification
 *     StorTickEventQueue
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     RaidLogMiniportCompletion
 */

char __fastcall RaidAdapterRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx
  char v6; // al
  PSLIST_ENTRY v7; // rax
  bool v8; // cf
  _PROCESSOR_NUMBER v9; // eax
  _KDPC *v10; // rcx
  void *v11; // rdx
  _WORD *v12; // rdx
  _WORD *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v17; // [rsp+20h] [rbp-B8h]
  int v18; // [rsp+28h] [rbp-B0h]
  char v19; // [rsp+40h] [rbp-98h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+44h] [rbp-94h] BYREF
  int v21; // [rsp+4Ch] [rbp-8Ch] BYREF
  _EVENT_DATA_DESCRIPTOR v22[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v23; // [rsp+70h] [rbp-68h]
  __int64 v24; // [rsp+78h] [rbp-60h]
  int *v25; // [rsp+80h] [rbp-58h]
  __int64 v26; // [rsp+88h] [rbp-50h]
  _BYTE v27[16]; // [rsp+90h] [rbp-48h] BYREF
  char *v28; // [rsp+A0h] [rbp-38h]
  __int64 v29; // [rsp+A8h] [rbp-30h]
  _BYTE v30[16]; // [rsp+B0h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(a1 + 584) & 2) != 0 && !a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 5024));
  }
  if ( a3 )
  {
    goto LABEL_6;
  }
  if ( (((unsigned __int64)qword_1C0093468 >> 3) & 1) != 0 )
  {
    RaidLogMiniportCompletion((_QWORD *)a2);
  }
  if ( (*(_BYTE *)(a1 + 564) & 0x10) == 0
    || (LODWORD(v7) = _InterlockedExchange((volatile __int32 *)(a2 + 776), 4), (_DWORD)v7 != 1) )
  {
LABEL_6:
    v5 = *(_QWORD *)(a2 + 160);
    if ( v5 )
    {
      v6 = *(_BYTE *)(v5 + 141);
      v8 = v6 == -85;
      LOBYTE(v7) = v6 + 85;
      if ( v8 || (_BYTE)v7 == 1 )
      {
        if ( (unsigned int)dword_1C00930C8 > 5 )
        {
          LOBYTE(v7) = tlgKeywordOn(v5, 0x400000000000LL);
          if ( (_BYTE)v7 )
          {
            v12 = *(_WORD **)(a1 + 4656);
            v23 = a1 + 5000;
            v21 = *(_DWORD *)(a1 + 56);
            v25 = &v21;
            v24 = 16LL;
            v26 = 4LL;
            tlgCreate1Sz_wchar_t((__int64)v27, v12);
            v13 = *(_WORD **)(a1 + 4664);
            v19 = *(_BYTE *)(a1 + 4212);
            v28 = &v19;
            v29 = 1LL;
            tlgCreate1Sz_wchar_t((__int64)v30, v13);
            LOBYTE(v7) = tlgWriteEx_EtwWriteEx(
                           (__int64)v22,
                           (unsigned __int8 *)dword_1C00849D1,
                           v14,
                           v15,
                           v17,
                           v18,
                           7u,
                           v22);
          }
        }
        return (char)v7;
      }
      *(_BYTE *)(v5 + 141) = -85;
    }
    *(_BYTE *)(a2 + 16) = *(_BYTE *)(a2 + 16) & 0xE3 | 0x10;
    v9 = *(_PROCESSOR_NUMBER *)(a2 + 18);
    ProcNumber = v9;
    if ( v9.Group == 0xFFFF )
    {
      goto LABEL_19;
    }
    if ( (*(_BYTE *)(a1 + 4307) & 2) != 0 )
    {
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      v9.Group = ProcNumber.Group;
    }
    if ( v9.Group >= (unsigned int)g_RaidPerfRedirectGroupCount
      || (unsigned int)ProcNumber.Number >= *((_DWORD *)g_RaidDPCRedirectionProcessors + v9.Group) )
    {
LABEL_19:
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 256), (PSLIST_ENTRY)(a2 + 32));
      v10 = (_KDPC *)(*(_QWORD *)(a1 + 8) + 200LL);
      v11 = 0LL;
      goto LABEL_17;
    }
    v7 = ExpInterlockedPushEntrySList(
           (PSLIST_HEADER)g_RaidPerProcessorState + 8 * (unsigned __int64)(ProcNumber.Number + (v9.Group << 6)) + 4,
           (PSLIST_ENTRY)(a2 + 32));
    if ( !v7 )
    {
      LOBYTE(v7) = ProcNumber.Number;
      v10 = (_KDPC *)((char *)g_RaidPerProcessorState
                    + 128 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6)));
      if ( LODWORD(v10[1].ProcessorHistory) != 2 )
      {
        v11 = *(void **)(a1 + 8);
LABEL_17:
        LOBYTE(v7) = KeInsertQueueDpc(v10, v11, 0LL);
      }
    }
  }
  return (char)v7;
}
