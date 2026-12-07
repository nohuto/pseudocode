/*
 * XREFs of Command_ControllerResetPostReset
 * Callers:
 *     Controller_InternalReset
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_Initialize
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Etw_CommandCompleteError
 *     WPP_RECORDER_SF_qL
 */

char __fastcall Command_ControllerResetPostReset(__int64 a1)
{
  __int64 v2; // rcx
  char **v3; // rcx
  char *v4; // rax
  char *v5; // rdx
  char *v6; // rdx
  char **v7; // rcx
  char *v8; // rax
  char *v9; // rdx
  char *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 v16; // rax
  char *v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-20h]
  char v20[8]; // [rsp+40h] [rbp-10h] BYREF
  char *v21; // [rsp+48h] [rbp-8h]

  v2 = *(_QWORD *)(a1 + 112);
  v21 = v20;
  *(_QWORD *)v20 = v20;
  DynamicLock_Acquire(v2);
  v3 = (char **)(a1 + 80);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == (char *)v3 )
    {
      break;
    }
    if ( *((char ***)v4 + 1) != v3
      || (v5 = *(char **)v4, *(char **)(*(_QWORD *)v4 + 8LL) != v4)
      || (*v3 = v5, *((_QWORD *)v5 + 1) = v3, v6 = v21, *(char **)v21 != v20) )
    {
LABEL_20:
      __fastfail(3u);
    }
    *((_QWORD *)v4 + 1) = v21;
    *(_QWORD *)v4 = v20;
    *(_QWORD *)v6 = v4;
    v21 = v4;
  }
  v7 = (char **)(a1 + 96);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (char *)v7 )
    {
      break;
    }
    if ( *((char ***)v8 + 1) != v7 )
    {
      goto LABEL_20;
    }
    v9 = *(char **)v8;
    if ( *(char **)(*(_QWORD *)v8 + 8LL) != v8 )
    {
      goto LABEL_20;
    }
    *v7 = v9;
    *((_QWORD *)v9 + 1) = v7;
    v10 = v21;
    if ( *(char **)v21 != v20 )
    {
      goto LABEL_20;
    }
    *((_QWORD *)v8 + 1) = v21;
    *(_QWORD *)v8 = v20;
    *(_QWORD *)v10 = v8;
    v21 = v8;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 24),
    0LL);
  v11 = *(_QWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 36) = 4;
  DynamicLock_Release(v11);
  while ( 1 )
  {
    v15 = *(_QWORD *)v20;
    if ( *(char **)v20 == v20 )
    {
      return Command_Initialize(a1, v12, v13, v14);
    }
    if ( *(char **)(*(_QWORD *)v20 + 8LL) != v20 )
    {
      goto LABEL_20;
    }
    v16 = **(_QWORD **)v20;
    if ( *(_QWORD *)(**(_QWORD **)v20 + 8LL) != *(_QWORD *)v20 )
    {
      goto LABEL_20;
    }
    v17 = v20;
    *(_QWORD *)v20 = **(_QWORD **)v20;
    *(_QWORD *)(v16 + 8) = v20;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = (unsigned __int8)HIBYTE(*(_WORD *)(v15 + 36)) >> 2;
      WPP_RECORDER_SF_qL(
        *(PVOID *)(a1 + 16),
        4u,
        7u,
        0x3Bu,
        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
        v15,
        v19);
    }
    Etw_CommandCompleteError((__int64)v17, a1, v15, 3);
    (*(void (__fastcall **)(__int64, __int64))(v15 + 40))(v15, 3LL);
  }
}
