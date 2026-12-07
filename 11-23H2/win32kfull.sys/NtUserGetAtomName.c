/*
 * XREFs of NtUserGetAtomName
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetAtomName(__int64 a1, ULONG64 a2)
{
  ULONG64 v2; // rbx
  unsigned __int16 v3; // di
  unsigned int AtomName; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+38h] [rbp-20h]
  volatile void *v11; // [rsp+40h] [rbp-18h]

  v2 = a2;
  v3 = a1;
  EnterSharedCrit(a1, a2);
  if ( v2 >= MmUserProbeAddress )
  {
    v2 = MmUserProbeAddress;
  }
  v10 = *(_DWORD *)v2;
  v11 = *(volatile void **)(v2 + 8);
  ProbeForWrite(v11, (unsigned __int16)HIWORD(*(_DWORD *)v2), 2u);
  AtomName = UserGetAtomName(v3, (__int64)v11, HIWORD(v10) >> 1);
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return AtomName;
}
