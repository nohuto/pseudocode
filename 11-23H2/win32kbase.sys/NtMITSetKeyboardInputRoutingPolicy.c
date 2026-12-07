/*
 * XREFs of NtMITSetKeyboardInputRoutingPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     SetKeyboardInputRoutingPolicy
 */

__int64 __fastcall NtMITSetKeyboardInputRoutingPolicy(__int32 a1)
{
  _QWORD *v2; // rdi
  unsigned __int64 *v3; // rbx

  if ( CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread)
    && (v2 = gpInputThread,
        v3 = gpInputThread + 1,
        KeEnterCriticalRegion(),
        ExAcquirePushLockSharedEx(v3, 0),
        LODWORD(v2) = *((_DWORD *)v2 + 6),
        ExReleasePushLockSharedEx(v3, 0),
        KeLeaveCriticalRegion(),
        (_DWORD)v2 == 2) )
  {
    return SetKeyboardInputRoutingPolicy(a1);
  }
  else
  {
    return 3221225506LL;
  }
}
