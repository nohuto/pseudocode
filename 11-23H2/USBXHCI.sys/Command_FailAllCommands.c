/*
 * XREFs of Command_FailAllCommands
 * Callers:
 *     Controller_InitiateRecovery
 *     Controller_InternalReset
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Etw_CommandCompleteError
 *     WPP_RECORDER_SF_qL
 */

char *__fastcall Command_FailAllCommands(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  char *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  char *result; // rax
  __int64 v11; // rax
  char *v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-20h]
  char v14[8]; // [rsp+40h] [rbp-10h] BYREF
  char *v15; // [rsp+48h] [rbp-8h]

  v2 = *(_QWORD *)(a1 + 112);
  v15 = v14;
  *(_QWORD *)v14 = v14;
  DynamicLock_Acquire(v2);
  v3 = a1 + 80;
  *(_DWORD *)(a1 + 36) = 5;
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 == a1 + 80 )
  {
    v5 = v15;
  }
  else
  {
    *(_QWORD *)v15 = v4;
    *(_QWORD *)(*(_QWORD *)v3 + 8LL) = v15;
    **(_QWORD **)(a1 + 88) = v14;
    v5 = *(char **)(a1 + 88);
    v15 = v5;
    *(_QWORD *)(a1 + 88) = a1 + 80;
    *(_QWORD *)v3 = v3;
  }
  v6 = a1 + 96;
  v7 = *(_QWORD *)(a1 + 96);
  if ( v7 != a1 + 96 )
  {
    *(_QWORD *)v5 = v7;
    *(_QWORD *)(*(_QWORD *)v6 + 8LL) = v15;
    **(_QWORD **)(a1 + 104) = v14;
    v15 = *(char **)(a1 + 104);
    *(_QWORD *)(a1 + 104) = a1 + 96;
    *(_QWORD *)v6 = v6;
  }
  v8 = *(_QWORD *)(a1 + 112);
  *(_BYTE *)(a1 + 128) = 1;
  DynamicLock_Release(v8);
  while ( 1 )
  {
    v9 = *(_QWORD *)v14;
    result = v14;
    if ( *(char **)v14 == v14 )
    {
      break;
    }
    if ( *(char **)(*(_QWORD *)v14 + 8LL) != v14
      || (v11 = **(_QWORD **)v14, *(_QWORD *)(**(_QWORD **)v14 + 8LL) != *(_QWORD *)v14) )
    {
      __fastfail(3u);
    }
    v12 = v14;
    *(_QWORD *)v14 = **(_QWORD **)v14;
    *(_QWORD *)(v11 + 8) = v14;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v13) = (unsigned __int8)HIBYTE(*(_WORD *)(v9 + 36)) >> 2;
      WPP_RECORDER_SF_qL(
        *(PVOID *)(a1 + 16),
        4u,
        7u,
        0x3Cu,
        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
        v9,
        v13);
    }
    Etw_CommandCompleteError((__int64)v12, a1, v9, 3);
    (*(void (__fastcall **)(__int64, __int64))(v9 + 40))(v9, 3LL);
  }
  return result;
}
