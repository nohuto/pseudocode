/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0
 * Callers:
 *     RegGetKeySecurity @ 0x18000B730 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     RegNotifyChangeKeyValue @ 0x1800324A0 (RegNotifyChangeKeyValue.c)
 *     RegDeleteKeyExInternalW @ 0x18005E6E0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueA @ 0x18005EDE0 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18005F130 (RegDeleteValueW.c)
 *     RegQueryMultipleValuesW @ 0x18005F330 (RegQueryMultipleValuesW.c)
 *     RegEnumKeyExA @ 0x180063210 (RegEnumKeyExA.c)
 *     RegSetValueExA @ 0x180069000 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x180069320 (RegCreateKeyExInternalA.c)
 *     RegQueryInfoKeyA @ 0x180072AC0 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180077E00 (RegEnumValueA.c)
 *     RegFlushKey @ 0x180085E50 (RegFlushKey.c)
 *     RegSaveKeyExW @ 0x1800AB0C0 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x1800B0420 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x1800B14D0 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x18014F350 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x18014F520 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x18014F640 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x18014FDE0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x18014FF30 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x180150040 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 */

void __fastcall CLOSE_LOCAL_HANDLE_INTERNAL(__int64 a1, __int64 a2)
{
  HKEY *v2; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  v2 = 0LL;
  if ( a1 )
    sub_18006DA88(&v7);
  if ( a2 )
  {
    RtlAcquireSRWLockExclusive(&stru_180383C50);
    if ( (*(_DWORD *)(a2 + 8))-- == 1 )
    {
      v5 = *(_QWORD **)(a2 + 16);
      v6 = v5[1];
      if ( a2 != v6 || *(_QWORD *)a2 != *v5 )
      {
        v2 = (HKEY *)a2;
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL) = sub_180076BB4(v6, a2);
      }
    }
    RtlReleaseSRWLockExclusive(&stru_180383C50);
    if ( v2 )
    {
      RegCloseKey(*v2);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    }
  }
}
