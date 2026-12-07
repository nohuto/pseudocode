/*
 * XREFs of NtUserCompositionInputSinkLuidFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     RequestInputSinkInfoFromPoint
 *     UserSetLastError
 */

__int64 __fastcall NtUserCompositionInputSinkLuidFromPoint(int a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _OWORD *Address)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // ebx
  __int64 v13; // rdx
  ULONG64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 CurrentProcess; // rax
  __int64 CurrentProcessWow64Process; // rax
  int v19; // ebx
  _OWORD *v20; // rdi
  __int64 v21; // rax
  __int128 v23; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+64h] [rbp-C4h]
  __int64 v25; // [rsp+70h] [rbp-B8h]
  __int128 v26; // [rsp+78h] [rbp-B0h]
  __int128 v27; // [rsp+88h] [rbp-A0h]
  __int128 v28; // [rsp+98h] [rbp-90h]
  __int128 v29; // [rsp+A8h] [rbp-80h]
  _OWORD v30[4]; // [rsp+E0h] [rbp-48h] BYREF

  ExEnterCriticalRegionAndAcquireResourceExclusive(gpresDitCompositionInputSinkQuery);
  EnterCrit(0LL, 0LL);
  memset_0(&v23, 0, 0x70uLL);
  if ( a1 != 6 && a1 )
  {
    v11 = 87;
LABEL_4:
    v12 = 0;
    UserSetLastError(v11);
    goto LABEL_25;
  }
  CurrentProcess = PsGetCurrentProcess(v10, v9);
  if ( (unsigned int)IsProcessDwm(CurrentProcess) )
  {
    v11 = 5;
    goto LABEL_4;
  }
  if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
  {
    a2 = (_QWORD *)MmUserProbeAddress;
  }
  *(_QWORD *)((char *)&v23 + 4) = *a2;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForWrite(a3, 8uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
  v19 = v23 | 1;
  LODWORD(v23) = v23 | 1;
  if ( a4 )
  {
    ProbeForWrite(a4, 8uLL, 8u);
    v19 |= 2u;
    LODWORD(v23) = v19;
    *a4 = 0LL;
  }
  v20 = Address;
  if ( Address )
  {
    v21 = PsGetCurrentProcessWow64Process();
    ProbeForWrite(Address, 0x40uLL, v21 != 0 ? 1 : 4);
    LODWORD(v23) = v19 | 4;
    memset_0(v30, 0, sizeof(v30));
    *Address = v30[0];
    Address[1] = v30[1];
    Address[2] = v30[2];
    Address[3] = v30[3];
  }
  HIDWORD(v23) = a1;
  v12 = RequestInputSinkInfoFromPoint(&v23);
  if ( v12 )
  {
    v14 = MmUserProbeAddress;
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (_QWORD *)MmUserProbeAddress;
    }
    *a3 = v24;
    v13 = (unsigned int)v23;
    if ( (v23 & 2) != 0 )
    {
      v14 = MmUserProbeAddress;
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        a4 = (_QWORD *)MmUserProbeAddress;
      }
      *a4 = v25;
    }
    if ( (v13 & 4) != 0 )
    {
      v14 = MmUserProbeAddress;
      if ( (unsigned __int64)Address >= MmUserProbeAddress )
      {
        v20 = (_OWORD *)MmUserProbeAddress;
      }
      *v20 = v26;
      v20[1] = v27;
      v20[2] = v28;
      v20[3] = v29;
    }
  }
LABEL_25:
  UserSessionSwitchLeaveCrit(v14, v13, v15, v16);
  ExReleaseResourceAndLeaveCriticalRegion(gpresDitCompositionInputSinkQuery);
  return v12;
}
