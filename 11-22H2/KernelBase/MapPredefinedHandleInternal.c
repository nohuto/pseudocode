/*
 * XREFs of MapPredefinedHandleInternal @ 0x180030090
 * Callers:
 *     RegGetKeySecurity @ 0x18000B730 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     RegOpenKeyExInternalA @ 0x18002C150 (RegOpenKeyExInternalA.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18002CE20 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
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
 *     sub_18007C110 @ 0x18007C110 (sub_18007C110.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, PVOID *a4)
{
  __int64 v7; // rbx
  unsigned int v8; // ebp
  HANDLE CurrentTransaction; // r15
  __int64 v11; // rbx
  HKEY *v12; // r12
  _DWORD *v13; // rax
  HKEY *v14; // rax
  HKEY v15; // rcx
  _QWORD *v16; // rcx
  _DWORD *v17; // rax
  PVOID v18; // r14
  HKEY v19; // rbx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  HIDWORD(v7) = HIDWORD(a1);
  v8 = 0;
  if ( (unsigned __int64)a1 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return 6LL;
  if ( ((unsigned int)a1 & 0x80000000) != 0 )
  {
    if ( (_DWORD)a1 != -2147483646 )
    {
      switch ( (unsigned int)a1 )
      {
        case 0x80000000:
        case 0x80000001:
        case 0x80000003:
        case 0x80000004:
          break;
        case 0x80000005:
          v7 = 7LL;
          goto LABEL_8;
        case 0x80000006:
          v7 = 8LL;
          goto LABEL_8;
        case 0x80000007:
          v7 = 9LL;
          goto LABEL_8;
        case 0x80000050:
          v7 = 5LL;
          goto LABEL_8;
        case 0x80000060:
          v7 = 6LL;
          goto LABEL_8;
        default:
          if ( a2 )
            goto LABEL_4;
          return 0LL;
      }
    }
    LODWORD(v7) = (unsigned int)a1 & 0x7FFFFFFF;
LABEL_8:
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    RtlAcquireSRWLockExclusive(&stru_180383C50);
    v11 = 32 * v7;
    if ( byte_180380018[v11] == 1 || dword_180384E40 == 1 && NtCurrentTeb()->IsImpersonating )
    {
      RtlReleaseSRWLockExclusive(&stru_180383C50);
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_180380010 + v11))(0LL, 0x2000000LL, a3);
      hKey = *a3;
    }
    else
    {
      v12 = (HKEY *)((char *)&unk_180380000 + v11);
      if ( *(_QWORD *)((char *)&unk_180380000 + v11) )
      {
        v13 = *(_DWORD **)((char *)&unk_180380008 + v11);
        *a4 = v13;
        ++v13[2];
        hKey = *v12;
LABEL_12:
        RtlReleaseSRWLockExclusive(&stru_180383C50);
        RtlSetCurrentTransaction(CurrentTransaction);
        goto LABEL_15;
      }
      RtlReleaseSRWLockExclusive(&stru_180383C50);
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_180380010 + v11))(0LL, 0x2000000LL, &hKey);
      if ( !v8 )
      {
        if ( hKey )
        {
          v14 = (HKEY *)sub_18007C110(v12);
          v15 = hKey;
          *a4 = v14;
          if ( !v14 )
          {
            if ( v15 != HKEY_PERFORMANCE_TEXT
              && (unsigned __int64)(v15 + 0x20000000) > 7
              && v15 != HKEY_PERFORMANCE_NLSTEXT )
            {
              RegCloseKey(v15);
            }
            v8 = 8;
            RtlSetCurrentTransaction(CurrentTransaction);
            return v8;
          }
          *v14 = v15;
          *((_DWORD *)*a4 + 2) = 0;
        }
        RtlAcquireSRWLockExclusive(&stru_180383C50);
        if ( byte_180380018[v11] == 1 )
        {
          RtlReleaseSRWLockExclusive(&stru_180383C50);
          if ( *a4 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a4);
            *a4 = 0LL;
          }
          *a3 = hKey;
          RtlSetCurrentTransaction(CurrentTransaction);
          goto LABEL_15;
        }
        if ( !*v12 )
        {
          v16 = *a4;
          if ( *a4 )
          {
            v16[3] = *(_QWORD *)((char *)&unk_180380008 + v11);
            *v12 = hKey;
            *(_QWORD *)((char *)&unk_180380008 + v11) = v16;
            *((_DWORD *)*a4 + 2) = 1;
          }
          goto LABEL_12;
        }
        v17 = *(_DWORD **)((char *)&unk_180380008 + v11);
        v18 = *a4;
        *a4 = v17;
        ++v17[2];
        v19 = hKey;
        hKey = *v12;
        RtlReleaseSRWLockExclusive(&stru_180383C50);
        if ( v18 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
        if ( v19 != HKEY_PERFORMANCE_TEXT
          && (unsigned __int64)(v19 + 0x20000000) > 7
          && v19
          && v19 != HKEY_PERFORMANCE_NLSTEXT )
        {
          RegCloseKey(v19);
          RtlSetCurrentTransaction(CurrentTransaction);
          goto LABEL_15;
        }
      }
    }
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( v8 )
      return v8;
LABEL_15:
    if ( a2 )
      *a2 = hKey;
    return v8;
  }
  if ( a2 )
LABEL_4:
    *a2 = a1;
  return 0LL;
}
