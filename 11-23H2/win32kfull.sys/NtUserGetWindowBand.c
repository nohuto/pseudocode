/*
 * XREFs of NtUserGetWindowBand
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetWindowBand(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx

  EnterSharedCrit(a1, a2);
  v6 = ValidateHwnd(a1);
  v8 = 0;
  if ( v6 )
  {
    if ( a2 )
    {
      v4 = a2;
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        v4 = (_DWORD *)MmUserProbeAddress;
      }
      *v4 = *v4;
      v5 = *(unsigned int *)(*(_QWORD *)(v6 + 40) + 236LL);
      *a2 = v5;
      v8 = 1;
    }
    else
    {
      UserSetLastError(87);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
