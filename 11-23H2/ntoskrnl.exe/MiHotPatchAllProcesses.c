/*
 * XREFs of MiHotPatchAllProcesses
 * Callers:
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MiUnloadHotPatch
 *     MiUnloadHotPatchForUserSid
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiHotPatchProcess
 *     PsGetNextProcess
 */

__int64 __fastcall MiHotPatchAllProcesses(unsigned int a1, unsigned int a2)
{
  _QWORD *i; // rcx
  int v5; // eax
  __int64 *NextProcess; // rax
  __int64 v7; // rbx
  _OWORD v9[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  for ( i = 0LL; ; i = (_QWORD *)v7 )
  {
    NextProcess = PsGetNextProcess(i);
    v7 = (__int64)NextProcess;
    if ( !NextProcess )
    {
      break;
    }
    v5 = *((_DWORD *)NextProcess + 543);
    if ( (v5 & 0x1000) == 0 && v7 != PsSecureSystemProcess && (v5 & 1) == 0 && !*(_QWORD *)(v7 + 2240) )
    {
      KiStackAttachProcess((_KPROCESS *)v7, 0, (__int64)v9);
      MiHotPatchProcess(v7, a1, a2);
      KiUnstackDetachProcess((__int64 *)v9, 0);
    }
  }
  return 0LL;
}
