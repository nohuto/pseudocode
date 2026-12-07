/*
 * XREFs of InitClientInfo
 * Callers:
 *     InitSystemThread
 *     xxxCreateThreadInfo
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall InitClientInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  PVOID CurrentProcess; // rcx
  __int64 v8; // r8
  BOOL v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx

  *(_DWORD *)(*(_QWORD *)(a1 + 488) + 16LL) = *(_DWORD *)(a1 + 640);
  v4 = *(_QWORD *)(a1 + 488);
  *(_DWORD *)(v4 + 28) = *(_DWORD *)(a1 + 496);
  *(_QWORD *)(*(_QWORD *)(a1 + 488) + 208LL) = 0LL;
  v5 = *(_QWORD *)(a1 + 448);
  if ( v5 )
  {
    *(_WORD *)(*(_QWORD *)(a1 + 488) + 152LL) = *(_WORD *)(v5 + 72);
    v4 = *(_QWORD *)(a1 + 488);
    *(_QWORD *)(v4 + 144) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
  }
  else
  {
    *(_WORD *)(*(_QWORD *)(a1 + 488) + 152LL) = 0;
    *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL) = 0LL;
  }
  CurrentProcess = (PVOID)PsGetCurrentProcess(v4, a2, a3);
  v9 = 0;
  if ( CurrentProcess )
  {
    v9 = CurrentProcess == g_pepDwm;
  }
  v10 = v9;
  v11 = *(_QWORD *)(a1 + 432);
  if ( *(int *)(v11 + 12) < 0 )
  {
    v10 |= 2u;
  }
  if ( (*(_DWORD *)(v11 + 824) & 0x800) != 0 )
  {
    v10 |= 4u;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(CurrentProcess, v6, v8);
  v13 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v13 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( (*(_DWORD *)(v13 + 12) & 0x20000000) != 0 )
  {
    v10 |= 0x40u;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 488) + 224LL) |= v10;
  *(_DWORD *)(*(_QWORD *)(a1 + 488) + 232LL) = *(_DWORD *)(a1 + 340);
  *(_DWORD *)(*(_QWORD *)(a1 + 488) + 236LL) = 0;
  v14 = *(_QWORD *)(a1 + 488);
  *(_QWORD *)(a1 + 360) = v14 + 232;
  *(_DWORD *)(v14 + 240) = *(_DWORD *)(a1 + 344);
  *(_DWORD *)(*(_QWORD *)(a1 + 488) + 244LL) = 0;
  *(_QWORD *)(a1 + 368) = *(_QWORD *)(a1 + 488) + 240LL;
  return 1LL;
}
