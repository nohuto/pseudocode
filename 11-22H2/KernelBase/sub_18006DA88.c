/*
 * XREFs of sub_18006DA88 @ 0x18006DA88
 * Callers:
 *     RegOpenKeyExInternalA @ 0x18002C150 (RegOpenKeyExInternalA.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18002CE20 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180076970 (DisablePredefinedHandleTableInternal.c)
 *     sub_180076A84 @ 0x180076A84 (sub_180076A84.c)
 *     sub_18014ECA4 @ 0x18014ECA4 (sub_18014ECA4.c)
 * Callees:
 *     sub_18005DA48 @ 0x18005DA48 (sub_18005DA48.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18007C890 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 */

ULONG __fastcall sub_18006DA88(HANDLE *a1)
{
  __int64 v1; // rdi
  int v3; // eax
  char v5; // al
  int v6; // ecx
  __int64 ClassesEnumTableAddressInternal; // rax

  v1 = (__int64)*a1;
  if ( *a1 == (HANDLE)-2147483644LL || v1 == -2147483568 || v1 == -2147483552 )
  {
    v5 = sub_1800B2770(a1);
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
      sub_18005DA48(ClassesEnumTableAddressInternal, v1, 2);
    }
    v3 = NtClose(*a1);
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
