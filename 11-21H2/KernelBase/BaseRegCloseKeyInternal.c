/*
 * XREFs of BaseRegCloseKeyInternal @ 0x1800708B0
 * Callers:
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x180043FF0 (RegOpenKeyExInternalA.c)
 *     RegQueryInfoKeyW @ 0x1800447E0 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180044B20 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x1800450E0 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x180045F40 (RegEnumKeyExW.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180074E80 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180074F94 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x180114C88 (CleanupPredefinedHandles.c)
 * Callees:
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x180048A90 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     EnumTableRemoveKey @ 0x18006E840 (EnumTableRemoveKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall BaseRegCloseKeyInternal(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  char v5; // al
  int v6; // ecx
  char *ClassesEnumTableAddressInternal; // rax

  v1 = *a1;
  if ( *a1 == -2147483644 || v1 == -2147483568 || v1 == -2147483552 )
  {
    v5 = IsBaseRegCloseKeyPresent(a1);
    v6 = 0;
    if ( v5 )
      return PerfRegCloseKey(a1);
    return v6;
  }
  else
  {
    if ( (v1 & 2) != 0 )
    {
      ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
      EnumTableRemoveKey((__int64)ClassesEnumTableAddressInternal, v1, 2);
      v1 = *a1;
    }
    v3 = NtClose((HANDLE)v1);
    if ( v3 < 0 )
    {
      return RtlNtStatusToDosError(v3);
    }
    else
    {
      *a1 = 0LL;
      return 0;
    }
  }
}
