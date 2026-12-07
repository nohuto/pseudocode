/*
 * XREFs of NtUserCompositionInputSinkViewInstanceIdFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     RequestInputSinkInfoFromPoint
 *     UserSetLastError
 */

__int64 __fastcall NtUserCompositionInputSinkViewInstanceIdFromPoint(_QWORD *a1, _DWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  int v7; // ebx
  ULONG64 v8; // rdx
  ULONG64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int128 v13[6]; // [rsp+50h] [rbp-78h] BYREF
  int v14; // [rsp+B8h] [rbp-10h]

  ExEnterCriticalRegionAndAcquireResourceExclusive(gpresDitCompositionInputSinkQuery);
  EnterCrit(0LL, 0LL);
  memset_0(v13, 0, 0x70uLL);
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  if ( (unsigned int)IsProcessDwm(CurrentProcess) )
  {
    v7 = 0;
    UserSetLastError(5);
  }
  else
  {
    if ( a1 + 1 < a1 || (unsigned __int64)(a1 + 1) > MmUserProbeAddress )
    {
      a1 = (_QWORD *)MmUserProbeAddress;
    }
    *(_QWORD *)((char *)v13 + 4) = *a1;
    LODWORD(v13[0]) = 8;
    HIDWORD(v13[0]) = 0;
    v7 = RequestInputSinkInfoFromPoint(v13);
    if ( v7 )
    {
      v9 = MmUserProbeAddress;
      v8 = MmUserProbeAddress;
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (_DWORD *)MmUserProbeAddress;
      }
      *a2 = v14;
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8, v10, v11);
  ExReleaseResourceAndLeaveCriticalRegion(gpresDitCompositionInputSinkQuery);
  return v7;
}
