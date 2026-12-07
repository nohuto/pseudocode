/*
 * XREFs of NtUserGetPhysicalDeviceRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPhysicalDeviceRect(__int64 a1, _OWORD *a2)
{
  int v4; // ebx
  int v5; // ecx
  _BYTE *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v13 = 0LL;
  EnterSharedCrit(a1, a2);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v12);
  if ( !a1 || !a2 )
  {
    v5 = 87;
    goto LABEL_9;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v13, 0LL) )
  {
    v5 = 6;
LABEL_9:
    UserSetLastError(v5);
    goto LABEL_10;
  }
  v6 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v6 = (_BYTE *)MmUserProbeAddress;
  }
  *v6 = *v6;
  v6[15] = v6[15];
  *a2 = *(_OWORD *)(v13 + 140);
  v4 = 1;
LABEL_10:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v12);
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v4;
}
