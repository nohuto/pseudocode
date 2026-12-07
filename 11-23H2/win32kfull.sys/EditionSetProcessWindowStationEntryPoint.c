/*
 * XREFs of EditionSetProcessWindowStationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     xxxSetProcessWindowStation
 */

__int64 __fastcall EditionSetProcessWindowStationEntryPoint(HANDLE SourceHandle)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax

  v2 = 1;
  EnterCrit(1LL, 0LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
  if ( CurrentProcessWin32Process )
  {
    v5 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v6 = *(_QWORD *)(CurrentProcessWin32Process + 672);
  LOBYTE(v5) = 1;
  if ( (int)xxxSetProcessWindowStation(SourceHandle, v5, 0) < 0 )
  {
    v2 = 0;
  }
  else
  {
    v11 = PsGetCurrentProcessWin32Process(v8);
    if ( v11 )
    {
      v8 = -*(_QWORD *)v11;
      v7 = -(__int64)(*(_QWORD *)v11 != 0LL);
      v11 &= v7;
    }
    if ( v6 != *(_QWORD *)(v11 + 672) )
    {
      v12 = PsGetCurrentProcessWin32Process(v8);
      if ( v12 )
      {
        v8 = -*(_QWORD *)v12;
        v7 = -(__int64)(*(_QWORD *)v12 != 0LL);
        v12 &= v7;
      }
      *(_DWORD *)(v12 + 824) |= 0x4000000u;
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v2;
}
