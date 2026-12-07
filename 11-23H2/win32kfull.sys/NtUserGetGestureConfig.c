/*
 * XREFs of NtUserGetGestureConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     GetGestureConfigSettings
 *     memmove
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetGestureConfig(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int *a4,
        volatile void *Address,
        int a6)
{
  struct tagWND *v9; // rsi
  int GestureConfigSettings; // ebx
  struct tagTHREADINFO *v11; // rax
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rbx
  size_t v18; // r15
  _DWORD *v19; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  _BYTE v27[4]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v28; // [rsp+34h] [rbp-74h] BYREF
  _DWORD *v29; // [rsp+38h] [rbp-70h]
  __int128 v30; // [rsp+68h] [rbp-40h] BYREF
  __int64 v31; // [rsp+78h] [rbp-30h]

  v29 = 0LL;
  v28 = 0;
  v30 = 0LL;
  v31 = 0LL;
  EnterSharedCrit(a1, a2);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v27);
  v9 = (struct tagWND *)ValidateHwnd(a1);
  if ( v9 )
  {
    v11 = PtiCurrentShared();
    *(_QWORD *)&v30 = *((_QWORD *)v11 + 53);
    *((_QWORD *)v11 + 53) = &v30;
    *((_QWORD *)&v30 + 1) = v9;
    HMLockObject((__int64)v9);
    if ( a6 == 12 )
    {
      if ( (a3 & 0xFFFFFFFE) != 0 )
      {
        UserSetLastError(1004);
        GestureConfigSettings = 0;
LABEL_20:
        ThreadUnlock1(v14, v13, v15);
        goto LABEL_21;
      }
      v16 = *((_QWORD *)v9 + 5);
      if ( *(char *)(v16 + 20) < 0 || *(char *)(v16 + 19) < 0 )
      {
        v12 = 1400;
        goto LABEL_19;
      }
      if ( Address )
      {
        if ( (unsigned __int64)a4 >= MmUserProbeAddress )
        {
          a4 = (unsigned int *)MmUserProbeAddress;
        }
        v28 = *a4;
        v17 = v28;
        if ( v28 - 1 <= 0xFF )
        {
          v18 = 12 * v28;
          v19 = (_DWORD *)Win32AllocPoolWithQuotaZInit(v18, 1667724117LL);
          v29 = v19;
          if ( v19 )
          {
            CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
            ProbeForWrite(Address, 12 * v17, CurrentProcessWow64Process != 0 ? 1 : 4);
            memmove(v19, (const void *)Address, v18);
            GestureConfigSettings = GetGestureConfigSettings(v9, v21, a3, &v28, v19);
            if ( GestureConfigSettings )
            {
              memmove((void *)Address, v19, v18);
            }
            Win32FreePool(v19);
            goto LABEL_20;
          }
          v12 = 8;
          goto LABEL_19;
        }
      }
    }
    v12 = 87;
LABEL_19:
    GestureConfigSettings = 0;
    UserSetLastError(v12);
    goto LABEL_20;
  }
  GestureConfigSettings = 0;
LABEL_21:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v27);
  UserSessionSwitchLeaveCrit(v23, v22, v24, v25);
  return GestureConfigSettings;
}
