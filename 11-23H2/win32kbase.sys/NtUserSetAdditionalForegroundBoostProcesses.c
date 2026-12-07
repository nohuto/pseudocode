/*
 * XREFs of NtUserSetAdditionalForegroundBoostProcesses
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _guard_dispatch_icall_nop
 *     EnterSharedCrit
 *     memset
 *     SetLastNtError
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     ValidateHwnd
 *     Win32AllocPoolWithQuotaZInit
 *     Win32FreePool
 */

ULONG NtUserSetAdditionalForegroundBoostProcesses(HWND WindowHandle)
{
  unsigned int v1; // edx
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi
  struct _EPROCESS **v6; // rbx
  int v7; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r14
  ULONG v13; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct _EPROCESS **v19; // r9
  __int64 v20; // rbx
  __int64 i; // rdx
  struct _EPROCESS **v22; // rax
  int v23; // ecx
  PVOID *v24; // r15
  char *v25; // r12
  NTSTATUS v26; // eax
  unsigned __int8 v27; // al
  PVOID *v28; // r14
  __int64 v29; // rcx
  char v30[8]; // [rsp+30h] [rbp-178h] BYREF
  PVOID Object; // [rsp+38h] [rbp-170h] BYREF
  int v32; // [rsp+40h] [rbp-168h]
  __int64 v33; // [rsp+58h] [rbp-150h]
  _QWORD v34[32]; // [rsp+70h] [rbp-138h] BYREF

  v3 = v2;
  v4 = v1;
  v6 = 0LL;
  v33 = 0LL;
  memset(v34, 0, sizeof(v34));
  if ( qword_1C028E538 )
  {
    v7 = qword_1C028E538();
  }
  else
  {
    v7 = 50;
  }
  if ( v7 )
  {
    UserSetLastError(v7);
    return 0;
  }
  LODWORD(Object) = 0;
  EnterSharedCrit();
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v30);
  v12 = ValidateHwnd((__int64)WindowHandle);
  if ( v12 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
    v15 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v12 + 16) + 432LL) == v15
      && GetTopLevelWindow(v12) == (__int64 (__fastcall *)(_QWORD))v12
      && (unsigned int)v4 <= 0x20 )
    {
      if ( (_DWORD)v4 )
      {
        v20 = 8 * v4;
        if ( 8 * v4 )
        {
          if ( ((PsGetCurrentProcessWow64Process(v17, v16, v18) == 0 ? 3 : 0) & (unsigned __int8)v3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( v20 + v3 > MmUserProbeAddress || v20 + v3 < v3 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
        }
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v32 = i;
          if ( (unsigned int)i >= (unsigned int)v4 )
          {
            break;
          }
          v34[i] = *(_QWORD *)(v3 + 8 * i);
        }
        v22 = (struct _EPROCESS **)Win32AllocPoolWithQuotaZInit(8 * v4, 0x67667355u);
        v6 = v22;
        v13 = 0;
        if ( !v22 )
        {
          v23 = 8;
LABEL_41:
          UserSetLastError(v23);
          goto LABEL_42;
        }
        v24 = (PVOID *)v22;
        v25 = (char *)((char *)v34 - (char *)v22);
        while ( 1 )
        {
          Object = 0LL;
          v26 = ObReferenceObjectByHandle(
                  *(HANDLE *)((char *)v24 + (_QWORD)v25),
                  0x200u,
                  (POBJECT_TYPE)PsProcessType,
                  1,
                  &Object,
                  0LL);
          *v24 = Object;
          if ( v26 < 0 )
          {
            break;
          }
          ++v13;
          ++v24;
          if ( v13 >= (unsigned int)v4 )
          {
            goto LABEL_32;
          }
        }
        while ( v13 )
        {
          ObfDereferenceObject(v6[--v13]);
        }
        UserSetLastError(87);
      }
      else
      {
LABEL_32:
        v27 = GroupedProcessForegroundBoost::Update((__int64 **)v12, (struct tagWND *)(unsigned int)v4, v6, v19);
        v13 = v27;
        if ( !v27 && (_DWORD)v4 )
        {
          v28 = (PVOID *)v6;
          do
          {
            if ( *v28 )
            {
              ObfDereferenceObject(*v28);
            }
            ++v28;
            --v4;
          }
          while ( v4 );
        }
      }
      if ( v6 )
      {
        Win32FreePool((char *)v6);
      }
      goto LABEL_42;
    }
    v13 = 0;
    v23 = 87;
    goto LABEL_41;
  }
  v13 = 0;
LABEL_42:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v30);
  UserSessionSwitchLeaveCrit(v29);
  return v13;
}
