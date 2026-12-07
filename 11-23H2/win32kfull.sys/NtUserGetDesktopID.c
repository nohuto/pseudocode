/*
 * XREFs of NtUserGetDesktopID
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetDesktopID(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  int v3; // edi
  int v4; // ebx
  _QWORD ***v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 v9; // rdx
  ULONG64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edi
  int v14; // edi
  _QWORD *v16; // rax

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = 0LL;
  EnterSharedCrit(a1, a2);
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  if ( !(unsigned int)IsProcessDwm(CurrentProcess) )
  {
    UserSetLastError(5);
    goto LABEL_10;
  }
  v13 = v3 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 == 2 )
      {
        v5 = (_QWORD ***)grpdeskLogon;
      }
      goto LABEL_6;
    }
    v16 = (_QWORD *)grpdeskIODefault;
  }
  else
  {
    v16 = (_QWORD *)grpdeskRitInput;
  }
  v5 = (_QWORD ***)*v16;
LABEL_6:
  if ( v5 )
  {
    v9 = **v5[1];
    v10 = MmUserProbeAddress;
    if ( (unsigned __int64)v2 >= MmUserProbeAddress )
    {
      v2 = (_QWORD *)MmUserProbeAddress;
    }
    *v2 = v9;
    v4 = 1;
  }
LABEL_10:
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v4;
}
