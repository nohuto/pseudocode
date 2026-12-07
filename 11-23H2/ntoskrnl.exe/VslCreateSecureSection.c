/*
 * XREFs of VslCreateSecureSection
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MmSizeOfMdl
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

NTSTATUS VslCreateSecureSection(
        PHANDLE Handle,
        PEPROCESS TargetProcess,
        PMDL Mdl,
        ULONG DevicePageProtection,
        ULONG Attributes)
{
  NTSTATUS result; // eax
  SIZE_T v10; // rax
  NTSTATUS v11; // ebx
  __int64 *v12[10]; // [rsp+30h] [rbp-A1h] BYREF
  _QWORD v13[14]; // [rsp+80h] [rbp-51h] BYREF

  memset(v13, 0, 0x68uLL);
  memset(v12, 0, 0x48uLL);
  *Handle = 0LL;
  if ( (Attributes & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_6;
  }
  if ( (Attributes & 1) == 0 && ((Mdl->ByteCount & 0xFFF) != 0 || Mdl->ByteOffset) )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v10 = MmSizeOfMdl((PVOID)Mdl->ByteOffset, Mdl->ByteCount);
  if ( v10 > 0xFFFFFFFF )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  result = VslpLockPagesForTransfer((__int64)v12, Mdl, v10, 0, 0);
  if ( result >= 0 )
  {
    v13[3] = v12[0];
    v13[5] = v12[7];
    v13[1] = TargetProcess->SecureState.SecureHandle;
    LODWORD(v13[2]) = DevicePageProtection;
    v11 = VslpEnterIumSecureMode(2u, 65, 0, (ULONGLONG)v13);
    VslpUnlockPagesForTransfer(v12);
    if ( v11 >= 0 )
    {
      *Handle = (HANDLE)v13[4];
    }
    return v11;
  }
  return result;
}
