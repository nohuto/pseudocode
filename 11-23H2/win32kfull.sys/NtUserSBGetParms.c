/*
 * XREFs of NtUserSBGetParms
 * Callers:
 *     <none>
 * Callees:
 *     _SBGetParms
 *     UserSetLastError
 */

__int64 __fastcall NtUserSBGetParms(__int64 a1, __int64 a2, __int128 *a3, ULONG64 a4)
{
  int v6; // r14d
  __int64 v8; // rdx
  __int64 nTrackPos; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  int v13; // ebx
  _BYTE *v14; // rdx
  struct tagSCROLLINFO v16; // [rsp+30h] [rbp-58h] BYREF
  __int128 v17; // [rsp+58h] [rbp-30h] BYREF

  v6 = a2;
  v17 = 0LL;
  memset(&v16, 0, sizeof(v16));
  EnterSharedCrit(a1, a2);
  v12 = ValidateHwnd(a1);
  v13 = 0;
  if ( v12 )
  {
    v14 = (_BYTE *)a4;
    if ( a4 >= MmUserProbeAddress )
    {
      v14 = (_BYTE *)MmUserProbeAddress;
    }
    *v14 = *v14;
    v14[27] = v14[27];
    if ( ((unsigned __int8)a3 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v17 = *a3;
    v16 = *(struct tagSCROLLINFO *)a4;
    v13 = SBGetParms(v12, v6, &v17, &v16);
    *(_OWORD *)a4 = *(_OWORD *)&v16.cbSize;
    *(_QWORD *)(a4 + 16) = *(_QWORD *)&v16.nPage;
    nTrackPos = (unsigned int)v16.nTrackPos;
    *(_DWORD *)(a4 + 24) = v16.nTrackPos;
  }
  UserSessionSwitchLeaveCrit(nTrackPos, v8, v10, v11);
  return v13;
}
