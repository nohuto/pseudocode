/*
 * XREFs of ?AERTMemoryInitOnce@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AERTCreateHeap@@YAPEAX_K00@Z
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

__int64 __fastcall AERTMemoryInitOnce(PINIT_ONCE InitOnce, PVOID Parameter, PVOID *Context)
{
  PVOID v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  PVOID v8; // rdi
  unsigned int v9; // ebx
  int v11; // [rsp+40h] [rbp-28h]
  int pvData; // [rsp+80h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+20h] BYREF

  v4 = AERTCreateHeap(gInitialSize, gMinSize, gMaxSize);
  *Context = v4;
  v8 = v4;
  v9 = 0;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v6, v5, v7, 1, (char)v4, 0, 0, 0, v11, 0, 0);
  }
  if ( !v8 )
  {
    SetLastError(0xEu);
  }
  pvData = 0;
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
          L"SkipRTHeap",
          0x18u,
          0LL,
          &pvData,
          &pcbData) )
  {
    g_bSkipRTHeap = pvData != 0;
  }
  LOBYTE(v9) = v8 != 0LL;
  return v9;
}
