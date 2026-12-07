/*
 * XREFs of NtUserGetIconInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?FindDPICursor@@YAPEAUtagCURSOR@@PEAU1@I@Z
 *     ?GetSizeForDpi@CCursorSizes@@QEBAII@Z
 *     ?ShouldVirtualizeIconCursorSize@@YA_NPEAUtagCURSOR@@@Z
 *     GetDpiForSystem
 *     HMValidateHandle
 *     UserSetLastError
 */

BOOL NtUserGetIconInfo(
        HICON IconOrCursorHandle,
        PICONINFO Iconinfo,
        PUNICODE_STRING Name,
        PUNICODE_STRING ResourceId,
        PULONG ColorBits,
        LOGICAL IsCursorHandle)
{
  AtomicExecutionCheck *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v16; // rdi
  struct tagCURSOR *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  struct tagCURSOR *v22; // rsi
  ULONG64 v23; // rdx
  _DWORD *v24; // rdx
  ULONG64 v25; // rdx
  _BYTE *v26; // rdx
  BOOL v27; // ebx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  UINT DpiForSystem; // eax
  CCursorSizes *v35; // rcx
  int SizeForDpi; // eax
  struct tagCURSOR *DPICursor; // rax
  struct _UNICODE_STRING *v38; // [rsp+48h] [rbp-70h]
  struct _UNICODE_STRING *v39; // [rsp+50h] [rbp-68h]
  __int128 v40; // [rsp+68h] [rbp-50h] BYREF
  __int128 v41; // [rsp+78h] [rbp-40h] BYREF

  v40 = 0LL;
  v41 = 0LL;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::EnforceConsistency(v10);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v12, v11, v13, v14);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  v16 = 3LL;
  v17 = (struct tagCURSOR *)HMValidateHandle((__int64)IconOrCursorHandle, 3u);
  v22 = v17;
  if ( v17 )
  {
    if ( ShouldVirtualizeIconCursorSize(v17) )
    {
      DpiForSystem = GetDpiForSystem();
      SizeForDpi = CCursorSizes::GetSizeForDpi(v35, DpiForSystem);
      DPICursor = FindDPICursor(v22, SizeForDpi);
      if ( DPICursor )
      {
        v22 = DPICursor;
      }
    }
    if ( Name )
    {
      v25 = (ULONG64)Name;
      if ( (unsigned __int64)Name >= MmUserProbeAddress )
      {
        v25 = MmUserProbeAddress;
      }
      LODWORD(v40) = *(_DWORD *)v25;
      *((_QWORD *)&v40 + 1) = *(_QWORD *)(v25 + 8);
      ProbeForWrite(*((volatile void **)&v40 + 1), WORD1(v40), 2u);
      v39 = (struct _UNICODE_STRING *)&v40;
    }
    else
    {
      v39 = 0LL;
    }
    if ( ResourceId )
    {
      v23 = (ULONG64)ResourceId;
      if ( (unsigned __int64)ResourceId >= MmUserProbeAddress )
      {
        v23 = MmUserProbeAddress;
      }
      LODWORD(v41) = *(_DWORD *)v23;
      *((_QWORD *)&v41 + 1) = *(_QWORD *)(v23 + 8);
      ProbeForWrite(*((volatile void **)&v41 + 1), WORD1(v41), 2u);
      v38 = (struct _UNICODE_STRING *)&v41;
    }
    else
    {
      v38 = 0LL;
    }
    if ( ColorBits )
    {
      v24 = ColorBits;
      if ( (unsigned __int64)ColorBits >= MmUserProbeAddress )
      {
        v24 = (_DWORD *)MmUserProbeAddress;
      }
      *v24 = *v24;
    }
    if ( PsGetCurrentProcessWow64Process() )
    {
      v16 = 0LL;
    }
    if ( (v16 & (unsigned __int64)Iconinfo) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v26 = Iconinfo;
    if ( (unsigned __int64)Iconinfo >= MmUserProbeAddress )
    {
      v26 = (_BYTE *)MmUserProbeAddress;
    }
    *v26 = *v26;
    v26[31] = v26[31];
    LODWORD(v17) = (unsigned __int8)_InternalGetIconInfo(v22, Iconinfo, v39, v38, ColorBits, IsCursorHandle != 0);
    if ( Name )
    {
      v19 = 0LL;
      *(_DWORD *)(&v39->MaximumLength + 1) = 0;
      *Name = *v39;
    }
    if ( ResourceId )
    {
      v19 = 0LL;
      *(_DWORD *)(&v38->MaximumLength + 1) = 0;
      *ResourceId = *v38;
    }
  }
  v27 = (int)v17;
  v28 = PsGetCurrentThreadWin32Thread(v19, v18, v20, v21);
  --*(_DWORD *)(v28 + 48);
  UserSessionSwitchLeaveCrit(v30, v29, v31, v32);
  return v27;
}
