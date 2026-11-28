/*
 * XREFs of BaseFormatObjectAttributes @ 0x180044DC0
 * Callers:
 *     CreateWaitableTimerExW @ 0x180043E80 (CreateWaitableTimerExW.c)
 *     CreateEventW @ 0x180043F80 (CreateEventW.c)
 *     OpenFileMappingW @ 0x180044100 (OpenFileMappingW.c)
 *     CreateRemoteThreadEx @ 0x1800441F0 (CreateRemoteThreadEx.c)
 *     CreateEventExW @ 0x1800447E0 (CreateEventExW.c)
 *     CreateSemaphoreExW @ 0x1800448C0 (CreateSemaphoreExW.c)
 *     CreateFileMappingNumaW @ 0x1800449A0 (CreateFileMappingNumaW.c)
 *     CreateMutexExW @ 0x180044BC0 (CreateMutexExW.c)
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 *     CreateEventA @ 0x18004FD60 (CreateEventA.c)
 *     CreatePrivateNamespaceW @ 0x18007DD40 (CreatePrivateNamespaceW.c)
 *     CreateFileMapping2 @ 0x180176050 (CreateFileMapping2.c)
 * Callees:
 *     BaseGetNamedObjectDirectory @ 0x180044E90 (BaseGetNamedObjectDirectory.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BaseFormatObjectAttributes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v9; // rbp
  int v10; // esi
  __int64 v11; // rax
  void (__fastcall *v12)(__int64); // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( a2 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = *(_DWORD *)(a2 + 16) != 0 ? 2 : 0;
    if ( !a3 )
    {
      v11 = 0LL;
      goto LABEL_8;
    }
  }
  else
  {
    if ( !a3 )
    {
LABEL_3:
      *a4 = v4;
      return 0LL;
    }
    v10 = 0;
    v9 = 0LL;
  }
  result = BaseGetNamedObjectDirectory(&v13);
  if ( (int)result >= 0 )
  {
    v11 = v13;
    v10 |= 0x80u;
LABEL_8:
    *(_QWORD *)(a1 + 8) = v11;
    v12 = (void (__fastcall *)(__int64))pfnAdjustObjectAttributesForPrivateNamespace;
    *(_DWORD *)a1 = 48;
    *(_DWORD *)(a1 + 24) = v10;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 32) = v9;
    *(_QWORD *)(a1 + 40) = 0LL;
    if ( v12 )
      v12(a1);
    v4 = a1;
    goto LABEL_3;
  }
  return result;
}
