/*
 * XREFs of ?Init@_stdcallthunk@ATL@@QEAAH_KPEAX@Z @ 0x1805AD0CC
 * Callers:
 *     AtlThunk_InitData @ 0x1805AD420 (AtlThunk_InitData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::_stdcallthunk::Init(char *lpBaseAddress, __int64 a2, void *a3)
{
  HANDLE CurrentProcess; // rax

  *(_QWORD *)(lpBaseAddress + 2) = a3;
  *(_WORD *)lpBaseAddress = -18104;
  *(_QWORD *)(lpBaseAddress + 12) = a2;
  *((_WORD *)lpBaseAddress + 5) = -18360;
  *((_WORD *)lpBaseAddress + 10) = -7937;
  CurrentProcess = GetCurrentProcess();
  FlushInstructionCache(CurrentProcess, lpBaseAddress, 0x16uLL);
  return 1LL;
}
