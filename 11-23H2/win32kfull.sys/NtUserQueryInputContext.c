/*
 * XREFs of NtUserQueryInputContext
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandle
 *     UserSetLastError
 */

HANDLE __fastcall NtUserQueryInputContext(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  HANDLE v9; // rbx
  int v10; // edi
  HANDLE ThreadProcessId; // rax
  int v13; // edi
  HANDLE *v14; // rax

  v2 = a2;
  EnterSharedCrit(a1, a2);
  if ( (*gpsi & 4) == 0 )
  {
    UserSetLastError(120);
    v9 = 0LL;
    goto LABEL_7;
  }
  v4 = HMValidateHandle(a1, 0x11u);
  v9 = 0LL;
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4 + 16);
    if ( !v2 )
    {
      ThreadProcessId = PsGetThreadProcessId(*(PETHREAD *)v6);
      goto LABEL_6;
    }
    v10 = v2 - 1;
    if ( !v10 )
    {
      ThreadProcessId = PsGetThreadId(*(PETHREAD *)v6);
LABEL_6:
      v9 = ThreadProcessId;
      goto LABEL_7;
    }
    v13 = v10 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        UserSetLastError(87);
        goto LABEL_7;
      }
      v14 = *(HANDLE **)(v6 + 800);
    }
    else
    {
      v14 = *(HANDLE **)(v6 + 792);
    }
    if ( v14 )
    {
      v9 = *v14;
    }
  }
LABEL_7:
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
