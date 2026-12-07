/*
 * XREFs of PopInitHiberPersistedRegValues
 * Callers:
 *     PopInitializeHibernateGlobals
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopQueryHiberPersistedRegValue
 *     RtlGetPersistedStateLocation
 */

__int64 PopInitHiberPersistedRegValues()
{
  unsigned int v0; // ebx
  ULONG BufferLengthIn; // edi
  WCHAR *TargetPath; // rsi
  NTSTATUS PersistedStateLocation; // edi
  unsigned int **v4; // rsi
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0;
  LODWORD(NumberOfBytes) = 0;
  if ( RtlGetPersistedStateLocation(
         L"Power",
         0LL,
         L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\CONTROL\\POWER",
         LocationTypeRegistry,
         0LL,
         0,
         (PULONG)&NumberOfBytes) == STATUS_BUFFER_OVERFLOW )
  {
    BufferLengthIn = NumberOfBytes;
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'rbih');
    if ( TargetPath )
    {
      PersistedStateLocation = RtlGetPersistedStateLocation(
                                 L"Power",
                                 0LL,
                                 L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\CONTROL\\POWER",
                                 LocationTypeRegistry,
                                 TargetPath,
                                 BufferLengthIn,
                                 (PULONG)&NumberOfBytes);
      if ( PersistedStateLocation < 0 )
      {
        ExFreePoolWithTag(TargetPath, 'rbih');
      }
      else
      {
        PopHibernatePersistedRegLocation = TargetPath;
        v4 = (unsigned int **)&off_140C07318;
        do
        {
          PopQueryHiberPersistedRegValue(v0++, *v4);
          v4 += 3;
        }
        while ( v0 < 4 );
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)PersistedStateLocation;
}
