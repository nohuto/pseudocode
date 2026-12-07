/*
 * XREFs of NtUserGetCurrentDpiInfoForWindow
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetCurrentDpiInfoForWindow(__int64 a1, _OWORD *a2)
{
  _OWORD *v2; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rdx
  ULONG64 v6; // rcx
  __int64 v7; // r9
  int v8; // ebx

  v2 = a2;
  EnterSharedCrit(a1, a2);
  v4 = (_QWORD *)ValidateHwnd(a1);
  v8 = 0;
  if ( v4 )
  {
    if ( *(_WORD *)(v4[5] + 286LL) )
    {
      v5 = v4[37];
    }
    else
    {
      v5 = v4[36];
    }
    v6 = MmUserProbeAddress;
    if ( (unsigned __int64)v2 >= MmUserProbeAddress )
    {
      v2 = (_OWORD *)MmUserProbeAddress;
    }
    *v2 = *(_OWORD *)(v5 + 4);
    v2[1] = *(_OWORD *)(v5 + 20);
    v2[2] = *(_OWORD *)(v5 + 36);
    v2[3] = *(_OWORD *)(v5 + 52);
    v2[4] = *(_OWORD *)(v5 + 68);
    v2[5] = *(_OWORD *)(v5 + 84);
    v8 = 1;
  }
  UserSessionSwitchLeaveCrit(v6, v5, v4, v7);
  return v8;
}
