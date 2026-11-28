/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0
 * Callers:
 *     RegGetKeySecurity @ 0x18000B730 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     RegNotifyChangeKeyValue @ 0x1800324A0 (RegNotifyChangeKeyValue.c)
 *     RegDeleteKeyExInternalW @ 0x18005E5D0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueA @ 0x18005ECD0 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18005F020 (RegDeleteValueW.c)
 *     RegQueryMultipleValuesW @ 0x18005F220 (RegQueryMultipleValuesW.c)
 *     RegEnumKeyExA @ 0x180063100 (RegEnumKeyExA.c)
 *     RegSetValueExA @ 0x180068EF0 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x180069210 (RegCreateKeyExInternalA.c)
 *     RegQueryInfoKeyA @ 0x1800729B0 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180077CF0 (RegEnumValueA.c)
 *     RegFlushKey @ 0x180085D40 (RegFlushKey.c)
 *     RegSaveKeyExW @ 0x1800AAFB0 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x1800B0310 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x1800B13C0 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x180147C40 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x180147E10 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x180147F30 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x1801486D0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x180148820 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x180148930 (RegSaveKeyExA.c)
 * Callees:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D978 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180076AA4 (RemoveUnitFromList.c)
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
    BaseRegCloseKeyInternal(&v7);
  if ( a2 )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(a2 + 8))-- == 1 )
    {
      v5 = *(_QWORD **)(a2 + 16);
      v6 = v5[1];
      if ( a2 != v6 || *(_QWORD *)a2 != *v5 )
      {
        v2 = (HKEY *)a2;
        *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL) = RemoveUnitFromList(v6, a2);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v2 )
    {
      RegCloseKey(*v2);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    }
  }
}
