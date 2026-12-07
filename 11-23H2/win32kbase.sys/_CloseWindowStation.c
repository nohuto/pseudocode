/*
 * XREFs of _CloseWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CloseWindowStation(unsigned __int64 Handle, __int64 a2, __int64 a3)
{
  KPROCESSOR_MODE v3; // di
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // r10

  v3 = a2;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(Handle, a2, a3);
  v6 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v6 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( ((*(_QWORD *)(v6 + 672) ^ Handle) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    return ObCloseHandle((HANDLE)Handle, v3);
  }
  else
  {
    return STATUS_DEVICE_BUSY;
  }
}
