/*
 * XREFs of NtUserGetPointerDeviceCursors
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _GetPointerDeviceCursors
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceCursors(__int64 a1, unsigned int *a2, volatile void *a3)
{
  unsigned int *v4; // rdi
  int v6; // ecx
  __int64 v7; // rsi
  int PointerDeviceCursors; // ebx
  unsigned int *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15[7]; // [rsp+40h] [rbp-38h] BYREF
  char v16; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+20h]

  v4 = a2;
  v15[0] = 0LL;
  EnterSharedCrit(a1, a2);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v16);
  if ( !a1 || !v4 )
  {
    v6 = 87;
    goto LABEL_21;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)v15, 0LL) )
  {
    v6 = 6;
LABEL_21:
    PointerDeviceCursors = 0;
    UserSetLastError(v6);
    goto LABEL_22;
  }
  v7 = *(unsigned int *)(v15[0] + 1036);
  if ( a3 )
  {
    v9 = v4;
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v9 = (unsigned int *)MmUserProbeAddress;
    }
    v17 = *v9;
    if ( v17 >= (unsigned int)v7 )
    {
      ProbeForWrite(a3, 8 * v7, 8u);
      PointerDeviceCursors = GetPointerDeviceCursors(v15[0], v7, (__int64)a3);
      if ( PointerDeviceCursors )
      {
        if ( (unsigned __int64)v4 >= MmUserProbeAddress )
        {
          v4 = (unsigned int *)MmUserProbeAddress;
        }
        *v4 = v7;
      }
    }
    else
    {
      if ( (unsigned __int64)v4 >= MmUserProbeAddress )
      {
        v4 = (unsigned int *)MmUserProbeAddress;
      }
      *v4 = v7;
      PointerDeviceCursors = 0;
      UserSetLastError(122);
    }
  }
  else
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (unsigned int *)MmUserProbeAddress;
    }
    *v4 = v7;
    PointerDeviceCursors = 1;
  }
LABEL_22:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v16);
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return PointerDeviceCursors;
}
