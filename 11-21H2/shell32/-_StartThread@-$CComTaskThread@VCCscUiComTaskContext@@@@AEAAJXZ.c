/*
 * XREFs of ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x1804BF2F4
 * Callers:
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJH@Z @ 0x1804BF2C4 (-_ReadyToAcceptCommands@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJH@Z.c)
 * Callees:
 *     ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x18025B5B4 (-_CloseEvents@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 *     ?_CreateManualResetEvent@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z @ 0x18025B758 (-_CreateManualResetEvent@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1804BE900 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::_StartThread(_QWORD *a1)
{
  int ManualResetEvent; // ebx
  HANDLE *v3; // rsi

  ManualResetEvent = 0;
  if ( !a1[9]
    && (ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)a1, a1 + 9),
        ManualResetEvent < 0)
    || !a1[10]
    && (ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)a1, a1 + 10),
        ManualResetEvent < 0)
    || !a1[8]
    && (ManualResetEvent = CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent((__int64)a1, a1 + 8),
        ManualResetEvent < 0) )
  {
    CComTaskThread<CCscUiComTaskContext>::_CloseEvents(a1);
  }
  if ( ManualResetEvent >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1);
    v3 = (HANDLE *)(a1 + 11);
    if ( !SHCreateThreadWithHandle(CComTaskThread<CCscUiComTaskContext>::_ThreadProc, a1, 0x10u, 0LL, (HANDLE *)a1 + 11) )
    {
      CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)a1);
LABEL_11:
      ManualResetEvent = -2147467259;
LABEL_15:
      CComTaskThread<CCscUiComTaskContext>::_CloseEvents(a1);
      return (unsigned int)ManualResetEvent;
    }
    if ( WaitForSingleObject((HANDLE)a1[8], 0xFFFFFFFF) )
      goto LABEL_11;
    ManualResetEvent = *((_DWORD *)a1 + 26);
    if ( ManualResetEvent < 0 )
    {
      CloseHandle(*v3);
      *v3 = 0LL;
      goto LABEL_15;
    }
  }
  return (unsigned int)ManualResetEvent;
}
