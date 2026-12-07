/*
 * XREFs of IopGetPersistedStateLocation
 * Callers:
 *     IopCreateSecureDeviceClassSettings
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlGetPersistedStateLocation
 */

__int64 __fastcall IopGetPersistedStateLocation(__int64 a1, const WCHAR *a2, __int64 a3, WCHAR **a4)
{
  ULONG BufferLengthIn; // esi
  SIZE_T i; // rdx
  WCHAR *TargetPath; // rdi
  NTSTATUS PersistedStateLocation; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  ULONG BufferLengthOut; // [rsp+70h] [rbp+18h] BYREF

  BufferLengthOut = 0;
  BufferLengthIn = 256;
  for ( i = 256LL; ; i = BufferLengthIn )
  {
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, i, 'cFoI');
    if ( !TargetPath )
    {
      v10 = -1073741670;
      goto LABEL_5;
    }
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"SecureDeviceClass",
                               0LL,
                               a2,
                               LocationTypeRegistry,
                               TargetPath,
                               BufferLengthIn,
                               &BufferLengthOut);
    v10 = PersistedStateLocation;
    if ( PersistedStateLocation != STATUS_BUFFER_OVERFLOW )
    {
      break;
    }
    if ( BufferLengthOut <= BufferLengthIn )
    {
      v10 = -1073741595;
      goto LABEL_10;
    }
    BufferLengthIn = BufferLengthOut;
    ExFreePoolWithTag(TargetPath, 0);
  }
  if ( PersistedStateLocation >= 0 )
  {
    goto LABEL_5;
  }
LABEL_10:
  if ( TargetPath )
  {
    ExFreePoolWithTag(TargetPath, 0);
    TargetPath = 0LL;
  }
LABEL_5:
  result = v10;
  *a4 = TargetPath;
  return result;
}
