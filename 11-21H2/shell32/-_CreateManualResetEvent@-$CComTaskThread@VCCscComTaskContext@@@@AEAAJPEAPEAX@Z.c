/*
 * XREFs of ?_CreateManualResetEvent@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJPEAPEAX@Z @ 0x18025B758
 * Callers:
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x18025E620 (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x1804BF2F4 (-_StartThread@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_CreateManualResetEvent(__int64 a1, _QWORD *a2)
{
  HANDLE EventW; // rax
  unsigned int v4; // ebx
  signed int LastError; // eax

  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *a2 = EventW;
  v4 = 0;
  if ( !EventW )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v4;
}
