/*
 * XREFs of CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580
 * Callers:
 *     RegEnumValueA @ 0x180002160 (RegEnumValueA.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     RegSetValueExA @ 0x180060BD0 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x180061380 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x180061580 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180061800 (RegGetKeySecurity.c)
 *     RegEnumKeyExA @ 0x180067A10 (RegEnumKeyExA.c)
 *     RegDeleteKeyExInternalW @ 0x18006B3D0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x18006B980 (RegDeleteValueW.c)
 *     RegNotifyChangeKeyValue @ 0x18006BE90 (RegNotifyChangeKeyValue.c)
 *     RegQueryMultipleValuesW @ 0x180071580 (RegQueryMultipleValuesW.c)
 *     RegQueryInfoKeyA @ 0x180078DB0 (RegQueryInfoKeyA.c)
 *     RegDeleteValueA @ 0x1800817B0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x180082DF0 (RegFlushKey.c)
 *     RegLoadKeyW @ 0x1800B2DD0 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x1800B2F10 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x180115320 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1801154F0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x180115610 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x180115DA0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x180115EF0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x180116000 (RegSaveKeyExA.c)
 *     RegSaveKeyExW @ 0x1801161D0 (RegSaveKeyExW.c)
 * Callees:
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x1800708B0 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007509C (RemoveUnitFromList.c)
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
