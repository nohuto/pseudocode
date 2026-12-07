/*
 * XREFs of NtUserProcessConnect
 * Callers:
 *     <none>
 * Callees:
 *     ?InitMapSharedSection@@YAJPEAU_EPROCESS@@PEAU_USERCONNECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memmove
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall NtUserProcessConnect(HANDLE Handle, size_t Size, int *Address)
{
  unsigned int v4; // r13d
  __int64 v6; // rdx
  __int64 v7; // r9
  void *v8; // rsi
  __int64 ProcessPeb; // r15
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // r14
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  NTSTATUS result; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  PVOID v18; // rdi
  int inited; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r9
  signed __int64 v25; // rsi
  signed __int32 v26[8]; // [rsp+0h] [rbp-3A8h] BYREF
  char v27; // [rsp+40h] [rbp-368h]
  int v28; // [rsp+48h] [rbp-360h]
  PVOID v29; // [rsp+50h] [rbp-358h]
  void *v30; // [rsp+58h] [rbp-350h]
  unsigned __int64 v31; // [rsp+60h] [rbp-348h]
  __int64 v32; // [rsp+68h] [rbp-340h]
  int *v33; // [rsp+70h] [rbp-338h]
  PVOID Object; // [rsp+78h] [rbp-330h] BYREF
  SIZE_T Length; // [rsp+80h] [rbp-328h]
  volatile void *v36; // [rsp+98h] [rbp-310h]
  volatile void *Addressa[2]; // [rsp+A0h] [rbp-308h]
  int Src; // [rsp+E0h] [rbp-2C8h] BYREF
  _BYTE v39[584]; // [rsp+E8h] [rbp-2C0h] BYREF
  _KAPC_STATE ApcState; // [rsp+330h] [rbp-78h] BYREF

  v30 = Address;
  v4 = Size;
  v28 = Size;
  v33 = Address;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(&Src, 0, 0x248uLL);
  v8 = 0LL;
  ProcessPeb = 0LL;
  Length = v4 + 8;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    LOBYTE(v6) = 0;
    v11 = 1;
  }
  else
  {
    v11 = 1;
    LOBYTE(v6) = 1;
  }
  if ( (_BYTE)v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v7,
      4u,
      3u,
      0x10u,
      (LPGUID)&WPP_1c171ce113663c9ff9c000b7a1ac03c0_Traceguids);
  }
  if ( v4 > 0x248 || gpepCSRSS != PsGetCurrentProcess(v10, v6) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( ext_ms_win_moderncore_win32k_base_sysentry_l1 )
  {
    v12 = ext_ms_win_moderncore_win32k_base_sysentry_l1();
  }
  else
  {
    v12 = -1073741637;
  }
  if ( v12 < 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  ProbeForWrite(Address, Length, 4u);
  v13 = *Address;
  Src = v13;
  v14 = (int)qword_1C0365A98;
  if ( qword_1C0365A98 )
  {
    v14 = qword_1C0365A98();
  }
  if ( v13 != v14 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v18 = Object;
  v29 = Object;
  if ( result >= 0 )
  {
    if ( v18 == (PVOID)PsGetCurrentProcess(v17, v16)
      || !(unsigned int)PsIsProtectedProcess((__int64)v18)
      || (unsigned int)PsIsProtectedProcessLight(v18) )
    {
      v27 = 0;
    }
    else
    {
      v31 = 0LL;
      *(_OWORD *)Addressa = 0LL;
      inited = PsAcquireProcessExitSynchronization((__int64)v18);
      if ( inited < 0 )
      {
LABEL_23:
        ObfDereferenceObject(v18);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v11 = 0;
        }
        if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v11,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            v24,
            4u,
            3u,
            0x11u,
            (LPGUID)&WPP_1c171ce113663c9ff9c000b7a1ac03c0_Traceguids);
        }
        return inited;
      }
      v27 = 1;
      ProcessPeb = PsGetProcessPeb((__int64)v18);
      v32 = ProcessPeb;
      KeStackAttachProcess((PRKPROCESS)v18, &ApcState);
      _m_prefetchw((const void *)(ProcessPeb + 88));
      v25 = _InterlockedAnd64((volatile signed __int64 *)(ProcessPeb + 88), 0xFFFFFFFFFFFFFFFEuLL);
      v31 = v25;
      if ( (v25 & 1) == 0 )
      {
        inited = -1073741823;
        goto LABEL_22;
      }
      v31 = v25 & 0xFFFFFFFFFFFFFFFEuLL;
      ProbeForRead((volatile void *)(v25 & 0xFFFFFFFFFFFFFFFEuLL), 0x10uLL, 4u);
      *(_OWORD *)Addressa = *(_OWORD *)(v25 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( LODWORD(Addressa[0]) != v4 )
      {
        inited = -1073741823;
        goto LABEL_22;
      }
      v8 = (void *)Addressa[1];
      v36 = Addressa[1];
      ProbeForWrite(Addressa[1], v4, 4u);
    }
    EnterCrit(1LL, 0LL);
    inited = InitMapSharedSection((struct _EPROCESS *)v18, (struct _USERCONNECT *)&Src);
    UserSessionSwitchLeaveCrit(v21, v20, v22, v23);
    if ( inited >= 0 )
    {
      if ( v27 )
      {
        memmove(v8, v39, v4);
        _InterlockedOr(v26, 0);
        *(_QWORD *)(ProcessPeb + 88) = 0LL;
LABEL_37:
        KeUnstackDetachProcess(&ApcState);
        PsReleaseProcessExitSynchronization((__int64)v18);
        goto LABEL_23;
      }
      memmove(v30, &Src, Length);
    }
LABEL_22:
    if ( !v27 )
    {
      goto LABEL_23;
    }
    goto LABEL_37;
  }
  return result;
}
