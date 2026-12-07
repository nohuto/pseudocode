/*
 * XREFs of ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJH@Z
 * Callers:
 *     ?DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscUiComTaskContext@@@@@Z
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ
 * Callees:
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::_ReadyToAcceptCommands(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 88) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    return CComTaskThread<CCscUiComTaskContext>::_StartThread((char *)a1);
  }
  return result;
}
