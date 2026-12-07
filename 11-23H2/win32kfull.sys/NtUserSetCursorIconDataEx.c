/*
 * XREFs of NtUserSetCursorIconDataEx
 * Callers:
 *     NtUserSetCursorIconData
 * Callees:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     HMValidateHandle
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetCursorIconDataEx(__int64 a1, ULONG64 a2, ULONG64 a3, ULONG64 a4, unsigned int a5)
{
  AtomicExecutionCheck *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  ULONG64 v19; // r9
  struct tagCURSOR *v20; // rsi
  unsigned int v21; // ebx
  int v22; // edx
  WCHAR *v23; // r9
  int v24; // ecx
  WCHAR *v25; // r8
  ULONG64 v26; // r10
  ULONG64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  size_t Size; // [rsp+20h] [rbp-E8h]
  int v35; // [rsp+30h] [rbp-D8h]
  int v36; // [rsp+34h] [rbp-D4h]
  struct _UNICODE_STRING v37; // [rsp+40h] [rbp-C8h] BYREF
  struct _UNICODE_STRING v38; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v39; // [rsp+70h] [rbp-98h] BYREF
  __int128 v40; // [rsp+80h] [rbp-88h]
  __int128 v41; // [rsp+90h] [rbp-78h]
  __int128 v42; // [rsp+A0h] [rbp-68h]
  __int128 v43; // [rsp+B0h] [rbp-58h]
  __int128 v44; // [rsp+C0h] [rbp-48h]
  __int128 v45; // [rsp+D0h] [rbp-38h]
  __int128 v46; // [rsp+E0h] [rbp-28h]
  __int64 v47; // [rsp+F0h] [rbp-18h]

  v38 = 0LL;
  v37 = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v9);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v11, v10, v12, v13);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  v15 = HMValidateHandle(a1, 3u);
  v20 = (struct tagCURSOR *)v15;
  v21 = 0;
  if ( !v15 )
  {
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v15 + 80) & 0x800) == 0 )
  {
    UserSetLastError(0);
    goto LABEL_39;
  }
  if ( a2 >= MmUserProbeAddress )
  {
    a2 = MmUserProbeAddress;
  }
  v22 = *(_DWORD *)a2;
  v36 = *(_DWORD *)a2;
  *(_DWORD *)&v38.Length = *(_DWORD *)a2;
  v23 = *(WCHAR **)(a2 + 8);
  v38.Buffer = v23;
  if ( a3 >= MmUserProbeAddress )
  {
    a3 = MmUserProbeAddress;
  }
  v24 = *(_DWORD *)a3;
  v35 = *(_DWORD *)a3;
  *(_DWORD *)&v37.Length = *(_DWORD *)a3;
  v25 = *(WCHAR **)(a3 + 8);
  v37.Buffer = v25;
  if ( ((unsigned __int8)v23 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v26 = (ULONG64)v23 + (unsigned __int16)v22 + 2;
  if ( v26 <= (unsigned __int64)v23 || (v19 = MmUserProbeAddress, v26 >= MmUserProbeAddress) )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v22 > HIWORD(v36) )
  {
    if ( (v22 & 1) == 0 )
    {
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( (v22 & 1) != 0 )
  {
LABEL_36:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7942);
LABEL_37:
    ExRaiseAccessViolation();
  }
  if ( ((unsigned __int64)v25 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( ((unsigned __int8)v25 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v27 = (ULONG64)v25 + (unsigned __int16)v24 + 2;
    if ( v27 <= (unsigned __int64)v25 || v27 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)v24 > HIWORD(v35) || (v24 & 1) != 0 )
    {
      if ( (v24 & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7943);
      }
      ExRaiseAccessViolation();
    }
  }
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v39 = *(_OWORD *)a4;
  v40 = *(_OWORD *)(a4 + 16);
  v41 = *(_OWORD *)(a4 + 32);
  v42 = *(_OWORD *)(a4 + 48);
  v43 = *(_OWORD *)(a4 + 64);
  v44 = *(_OWORD *)(a4 + 80);
  v45 = *(_OWORD *)(a4 + 96);
  v46 = *(_OWORD *)(a4 + 112);
  v47 = *(_QWORD *)(a4 + 128);
  if ( (DWORD2(v40) & 0xFFFFEFB0) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_39;
  }
  if ( (BYTE8(v40) & 8) == 0 )
  {
    goto LABEL_17;
  }
  v16 = SDWORD1(v45);
  v18 = (int)v45;
  v17 = (unsigned __int64)SDWORD1(v45) >> 16;
  LOWORD(v17) = WORD1(v45) | WORD3(v45);
  if ( !(WORD1(v45) | WORD3(v45)) )
  {
    v17 = *((_QWORD *)&v46 + 1);
    if ( v46 == __PAIR128__(8LL * (int)v45, *((_QWORD *)&v46 + 1) + 4LL * SDWORD1(v45)) )
    {
      v21 = 8 * (DWORD1(v45) + v45);
LABEL_17:
      ProbeForRead(*((volatile void **)&v45 + 1), v21, 4u);
      LODWORD(Size) = v21;
      v21 = (unsigned __int8)_SetCursorIconDataEx(v20, &v38, &v37, (struct tagCURSORDATA *)&v39, Size, a5);
    }
  }
LABEL_39:
  v28 = PsGetCurrentThreadWin32Thread(v17, v16, v18, v19);
  --*(_DWORD *)(v28 + 48);
  UserSessionSwitchLeaveCrit(v30, v29, v31, v32);
  return (int)v21;
}
