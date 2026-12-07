/*
 * XREFs of NtAdjustPrivilegesToken
 * Callers:
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     SeCaptureLuidAndAttributesArray
 *     SepAdjustPrivileges
 *     SeReleaseLuidAndAttributesArray
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall NtAdjustPrivilegesToken(
        HANDLE TokenHandle,
        BOOLEAN DisableAllPrivileges,
        PTOKEN_PRIVILEGES NewState,
        ULONG BufferLength,
        PTOKEN_PRIVILEGES PreviousState,
        PULONG ReturnLength)
{
  char PreviousMode; // r14
  __int64 v11; // rsi
  LUID_AND_ATTRIBUTES *v12; // rcx
  PTOKEN_PRIVILEGES v13; // rbx
  NTSTATUS result; // eax
  int v15; // edi
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *v17; // rsi
  unsigned int *v18; // r12
  _QWORD *v19; // rdi
  ULONG v20; // eax
  signed __int32 v21[8]; // [rsp+0h] [rbp-A8h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-88h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-80h]
  __int64 v24; // [rsp+30h] [rbp-78h]
  char v25; // [rsp+50h] [rbp-58h]
  ULONG PrivilegeCount; // [rsp+54h] [rbp-54h]
  PVOID v27; // [rsp+58h] [rbp-50h] BYREF
  ULONG v28; // [rsp+60h] [rbp-48h] BYREF
  ULONG v29; // [rsp+64h] [rbp-44h] BYREF
  __int64 v30; // [rsp+68h] [rbp-40h] BYREF
  NTSTATUS v31; // [rsp+70h] [rbp-38h]
  _DWORD v32[3]; // [rsp+74h] [rbp-34h] BYREF
  char v33; // [rsp+B8h] [rbp+10h] BYREF

  PrivilegeCount = 0;
  v30 = 0LL;
  v32[0] = 0;
  v28 = 0;
  v29 = 0;
  v33 = 0;
  if ( !DisableAllPrivileges && !NewState )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v25 = PreviousMode;
  if ( PreviousMode )
  {
    if ( DisableAllPrivileges )
    {
      v11 = 0x7FFFFFFF0000LL;
    }
    else
    {
      if ( ((unsigned __int8)NewState & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v11 = 0x7FFFFFFF0000LL;
      PrivilegeCount = NewState->PrivilegeCount;
      v32[1] = 12 * (PrivilegeCount - 1) + 16;
      if ( 12 * (PrivilegeCount - 1) != -16 )
      {
        v12 = &NewState->Privileges[PrivilegeCount];
        if ( (unsigned __int64)v12 > 0x7FFFFFFF0000LL || v12 < (LUID_AND_ATTRIBUTES *)NewState )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
    }
    v13 = PreviousState;
    if ( PreviousState )
    {
      ProbeForWrite(PreviousState, BufferLength, 4u);
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v11 = (__int64)ReturnLength;
      }
      *(_DWORD *)v11 = *(_DWORD *)v11;
    }
LABEL_16:
    if ( !DisableAllPrivileges )
    {
      result = SeCaptureLuidAndAttributesArray(
                 (char *)NewState->Privileges,
                 PrivilegeCount,
                 PreviousMode,
                 *(__int64 *)&BufferLength,
                 (int)Object,
                 (int)HandleInformation,
                 v24,
                 &v30,
                 v32);
      v31 = result;
      if ( result < 0 )
      {
        return result;
      }
    }
    goto LABEL_18;
  }
  v13 = PreviousState;
  if ( !DisableAllPrivileges )
  {
    PrivilegeCount = NewState->PrivilegeCount;
    goto LABEL_16;
  }
LABEL_18:
  v27 = 0LL;
  v15 = ObReferenceObjectByHandle(
          TokenHandle,
          v13 != 0LL ? 40 : 32,
          (POBJECT_TYPE)SeTokenObjectType,
          PreviousMode,
          &v27,
          0LL);
  if ( v15 < 0 )
  {
    if ( v30 )
    {
      SeReleaseLuidAndAttributesArray((void *)v30, PreviousMode);
    }
    return v15;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v17 = (PERESOURCE *)v27;
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)v27 + 6), 1u);
    _InterlockedOr(v21, 0);
    v18 = (unsigned int *)v30;
    v19 = v27;
    SepAdjustPrivileges(
      (__int64)v27,
      0,
      DisableAllPrivileges,
      PrivilegeCount,
      (unsigned int *)v30,
      (__int64)v13,
      (int *)&v28,
      &v29,
      &v33);
    if ( v13 && (*ReturnLength = v28, v28 > BufferLength) )
    {
      _InterlockedOr(v21, 0);
      ExReleaseResourceLite(v17[6]);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      ObfDereferenceObject(v27);
      if ( v30 )
      {
        SeReleaseLuidAndAttributesArray((void *)v30, PreviousMode);
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
      v31 = SepAdjustPrivileges(
              (__int64)v19,
              1u,
              DisableAllPrivileges,
              PrivilegeCount,
              v18,
              (__int64)v13,
              (int *)&v28,
              &v29,
              &v33);
      if ( v13 )
      {
        v20 = v29;
        v13->PrivilegeCount = v29;
        if ( !v20 )
        {
          v13->Privileges[0].Luid = 0LL;
          v13->Privileges[0].Attributes = 0;
        }
      }
      if ( v33 )
      {
        v19[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      }
      _InterlockedOr(v21, 0);
      ExReleaseResourceLite(v17[6]);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      ObfDereferenceObject(v27);
      if ( v30 )
      {
        SeReleaseLuidAndAttributesArray((void *)v30, PreviousMode);
      }
      return v31;
    }
  }
}
