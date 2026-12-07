/*
 * XREFs of NtUserGetPointerDeviceProperties
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledDeviceUsage
 *     LeaveEditionCrit
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceProperties(__int64 a1, unsigned int *a2, volatile void *a3)
{
  unsigned int *v4; // rdi
  int v6; // ebx
  unsigned int v7; // r15d
  unsigned int *v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // esi
  unsigned int v11; // r12d
  void *v12; // rax
  const void *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  _DWORD *v18; // [rsp+28h] [rbp-80h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-70h]
  void *v20; // [rsp+48h] [rbp-60h]
  int v22; // [rsp+58h] [rbp-50h]
  __int64 v23; // [rsp+68h] [rbp-40h]
  char v24; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v25; // [rsp+C8h] [rbp+20h]

  v4 = a2;
  v20 = 0LL;
  v18 = 0LL;
  EnterSharedCrit(a1, a2);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v24);
  if ( !a1 || !v4 )
  {
    v6 = 0;
    UserSetLastError(87);
    goto LABEL_35;
  }
  if ( !(unsigned int)ResolveMouseOrPointerDevice(a1, (__int64)&v18, 0LL) )
  {
    v6 = 0;
    UserSetLastError(6);
    goto LABEL_32;
  }
  v7 = v18[96];
  if ( !a3 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (unsigned int *)MmUserProbeAddress;
    }
    *v4 = v7;
    v6 = 1;
    goto LABEL_32;
  }
  v8 = v4;
  if ( (unsigned __int64)v4 >= MmUserProbeAddress )
  {
    v8 = (unsigned int *)MmUserProbeAddress;
  }
  v25 = *v8;
  v9 = v25;
  if ( v25 < v7 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (unsigned int *)MmUserProbeAddress;
    }
    *v4 = v7;
    v6 = 0;
    UserSetLastError(122);
    goto LABEL_32;
  }
  if ( (unsigned int)Feature_Backport_FixGetRawPointerDeviceData__private_IsEnabledDeviceUsage() )
  {
    v10 = v9 - v18[261];
  }
  else
  {
    v10 = v9 - v18[260];
  }
  v19 = v10;
  v23 = 28 * v9;
  if ( (unsigned __int64)(28 * v9) <= 0xFFFFFFFF && v10 )
  {
    if ( (unsigned int)(28 * v9) >= 0x2710000 )
    {
LABEL_21:
      v6 = 0;
      UserSetLastError(8);
      goto LABEL_32;
    }
    v22 = 28 * v7;
    v11 = 28 * v7;
    ProbeForWrite(a3, 28 * v7, 8u);
    if ( 28 * v7 - 1 > 0x270FFFF )
    {
      v6 = 0;
      UserSetLastError(1359);
      goto LABEL_32;
    }
    v12 = (void *)Win32AllocPoolZInit(v11, 1668313941LL);
    v13 = v12;
    v20 = v12;
    if ( !v12 )
    {
      goto LABEL_21;
    }
    v6 = RIMGetPointerDeviceProperties((__int64)v18, v7, (__int64)v12, v10);
    if ( v6 )
    {
      memmove((void *)a3, v13, v11);
      if ( (unsigned __int64)v4 >= MmUserProbeAddress )
      {
        v4 = (unsigned int *)MmUserProbeAddress;
      }
      *v4 = v7;
      goto LABEL_32;
    }
  }
  v6 = 0;
  UserSetLastError(87);
LABEL_32:
  if ( v20 )
  {
    Win32FreePool(v20);
  }
LABEL_35:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v24);
  LeaveEditionCrit((__int64)&v24, v14, v15, v16);
  return v6;
}
