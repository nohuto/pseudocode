/*
 * XREFs of NtProtectVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTiLogProtectExecVm
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiMakeProtectionMask
 *     MmProtectVirtualMemory
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsIsProcessLoggingEnabled
 *     VslDebugProtectSecureProcessMemory
 */

NTSTATUS NtProtectVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        ULONG NewProtection,
        PULONG OldProtection)
{
  HANDLE v8; // r10
  PULONG v9; // rdx
  int v10; // esi
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rbx
  char PreviousMode; // cl
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  PVOID v17; // rax
  ULONG_PTR v18; // r15
  unsigned __int64 v19; // rdx
  NTSTATUS result; // eax
  _KPROCESS *v21; // rdi
  NTSTATUS v22; // eax
  NTSTATUS v23; // ebx
  int v24; // r11d
  __int64 Tag; // [rsp+20h] [rbp-C8h]
  __int64 v26; // [rsp+28h] [rbp-C0h]
  char v27; // [rsp+40h] [rbp-A8h]
  ULONG v28; // [rsp+44h] [rbp-A4h] BYREF
  PVOID v29; // [rsp+48h] [rbp-A0h] BYREF
  int ProtectionMask; // [rsp+50h] [rbp-98h]
  PVOID Object; // [rsp+58h] [rbp-90h] BYREF
  ULONG_PTR v32; // [rsp+60h] [rbp-88h] BYREF
  PULONG v33; // [rsp+68h] [rbp-80h]
  _KPROCESS *v34; // [rsp+70h] [rbp-78h]
  _OWORD v35[3]; // [rsp+78h] [rbp-70h] BYREF

  v8 = ProcessHandle;
  v9 = OldProtection;
  v33 = OldProtection;
  memset(v35, 0, sizeof(v35));
  v10 = 0;
  Object = 0LL;
  v29 = 0LL;
  v32 = 0LL;
  v28 = 0;
  if ( NewProtection == 0x80000000 || NewProtection == 0x10000000 )
  {
    ProtectionMask = 24;
  }
  else
  {
    ProtectionMask = MiMakeProtectionMask(NewProtection & 0xFF807FF);
    if ( ProtectionMask == -1 )
    {
      return STATUS_INVALID_PAGE_PROTECTION;
    }
    v9 = v33;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v34 = Process;
  PreviousMode = CurrentThread->PreviousMode;
  v27 = PreviousMode;
  if ( PreviousMode )
  {
    v14 = (__int64)BaseAddress;
    if ( (unsigned __int64)BaseAddress >= 0x7FFFFFFF0000LL )
    {
      v14 = 0x7FFFFFFF0000LL;
    }
    *(_QWORD *)v14 = *(_QWORD *)v14;
    v15 = (__int64)RegionSize;
    if ( (unsigned __int64)RegionSize >= 0x7FFFFFFF0000LL )
    {
      v15 = 0x7FFFFFFF0000LL;
    }
    *(_QWORD *)v15 = *(_QWORD *)v15;
    v16 = (__int64)v9;
    if ( (unsigned __int64)v9 >= 0x7FFFFFFF0000LL )
    {
      v16 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v16 = *(_DWORD *)v16;
    v17 = *BaseAddress;
    v29 = *BaseAddress;
    v18 = *RegionSize;
    v32 = *RegionSize;
    PreviousMode = v27;
  }
  else
  {
    v18 = *RegionSize;
    v32 = *RegionSize;
    v17 = *BaseAddress;
    v29 = *BaseAddress;
  }
  if ( !v18 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v19 = (unsigned __int64)v17 + v18 - 1;
  if ( v19 < (unsigned __int64)v17 || v19 > 0x7FFFFFFEFFFFLL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ObpReferenceObjectByHandleWithTag(
             (ULONG_PTR)v8,
             8,
             (__int64)PsProcessType,
             PreviousMode,
             'vPmM',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v21 = (_KPROCESS *)Object;
    if ( Process != Object )
    {
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v35);
      v10 = 1;
    }
    if ( (v21->SecureState.SecureHandle & 1) != 0 )
    {
      v22 = VslDebugProtectSecureProcessMemory((__int64)v21, (__int64)Process, &v29, &v32, NewProtection, &v28);
    }
    else
    {
      v22 = MmProtectVirtualMemory(
              (__int64)Process,
              (ULONG_PTR)v21,
              (unsigned __int64 *)&v29,
              (__int64 *)&v32,
              NewProtection,
              &v28);
    }
    v23 = v22;
    LODWORD(Object) = v22;
    if ( v10 )
    {
      KiUnstackDetachProcess((__int64 *)v35, 0);
    }
    if ( v23 >= 0
      && (((unsigned __int8)MiMakeProtectionMask(v28 & 0xFFF807FF) | (unsigned __int8)ProtectionMask) & 2) != 0 )
    {
      if ( (unsigned int)PsIsProcessLoggingEnabled((__int64)v34, (__int64)v21, 8) )
      {
        LODWORD(v26) = v24;
        LODWORD(Tag) = NewProtection;
        EtwTiLogProtectExecVm(v21, v27, v29, v18, Tag, v26);
      }
    }
    ObfDereferenceObjectWithTag(v21, 'vPmM');
    *RegionSize = v32;
    *BaseAddress = v29;
    *v33 = v28;
    return v23;
  }
  return result;
}
