/*
 * XREFs of PspReadDfssConfigurationValues
 * Callers:
 *     PspDfssConfigurationChangeHandler
 *     PspIsDfssEnabled
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeUpdateGroupSchedulingConstants
 *     RtlQueryImageFileKeyOption
 *     ZwClose
 *     ZwNotifyChangeKey
 *     ZwOpenKey
 */

void PspReadDfssConfigurationValues()
{
  char *v0; // rbx
  __int64 v1; // rdi
  NTSTATUS ImageFileKeyOption; // eax
  ULONG *v3; // rcx
  PIO_APC_ROUTINE v4; // r8
  HANDLE v5; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( PspDfssConfigurationKey )
  {
    KeyHandle = PspDfssConfigurationKey;
  }
  else
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&PspQuotaKeyNames;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, 0x11u, &ObjectAttributes) < 0 )
    {
      return;
    }
  }
  v0 = (char *)&PspDfssConfigValues;
  v1 = 4LL;
  do
  {
    ImageFileKeyOption = RtlQueryImageFileKeyOption(KeyHandle, *((const WCHAR **)v0 + 1), 4, *(ULONG **)v0, 4u, 0LL);
    v3 = *(ULONG **)v0;
    if ( ImageFileKeyOption >= 0 )
    {
      if ( !*v3 )
      {
        *v3 = 1;
      }
    }
    else
    {
      *v3 = *((_DWORD *)v0 + 4);
    }
    v0 += 24;
    --v1;
  }
  while ( v1 );
  if ( PspDfssConfigurationNotify )
  {
    KeUpdateGroupSchedulingConstants(0);
  }
  else
  {
    PspDfssConfigurationNotify = (PIO_APC_ROUTINE)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'ssfD');
    if ( !PspDfssConfigurationNotify )
    {
      ZwClose(KeyHandle);
      return;
    }
    PspDfssConfigurationKey = KeyHandle;
  }
  v4 = PspDfssConfigurationNotify;
  v5 = PspDfssConfigurationKey;
  *((_QWORD *)PspDfssConfigurationNotify + 2) = PspDfssConfigurationChangeHandler;
  *((_QWORD *)v4 + 3) = 0LL;
  *(_QWORD *)v4 = 0LL;
  if ( ZwNotifyChangeKey(v5, 0LL, v4, (PVOID)1, (PIO_STATUS_BLOCK)v4 + 2, 4u, 0, 0LL, 0, 1u) < 0 )
  {
    ZwClose(PspDfssConfigurationKey);
    PspDfssConfigurationKey = 0LL;
    ExFreePoolWithTag(PspDfssConfigurationNotify, 'ssfD');
    PspDfssConfigurationNotify = 0LL;
  }
}
