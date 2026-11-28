/*
 * XREFs of MapPredefinedHandleInternal @ 0x180047610
 * Callers:
 *     RegEnumValueA @ 0x180002160 (RegEnumValueA.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x180043FF0 (RegOpenKeyExInternalA.c)
 *     RegQueryInfoKeyW @ 0x1800447E0 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180044B20 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x1800450E0 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x180045F40 (RegEnumKeyExW.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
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
 *     AllocatePredefinedHandleUnit @ 0x180078D24 (AllocatePredefinedHandleUnit.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, PVOID *a4)
{
  __int64 v7; // rbx
  unsigned int v8; // ebp
  HANDLE CurrentTransaction; // r15
  __int64 v11; // rbx
  HKEY *v12; // r12
  _DWORD *v13; // rax
  HKEY *PredefinedHandleUnit; // rax
  HKEY v15; // rcx
  _QWORD *v16; // rcx
  _DWORD *v17; // rax
  PVOID v18; // rsi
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
        case 0x80000002:
        case 0x80000003:
        case 0x80000004:
          break;
        case 0x80000005:
          v7 = 7LL;
          goto LABEL_9;
        case 0x80000006:
          v7 = 8LL;
          goto LABEL_9;
        case 0x80000007:
          v7 = 9LL;
          goto LABEL_9;
        case 0x80000050:
          v7 = 5LL;
          goto LABEL_9;
        case 0x80000060:
          v7 = 6LL;
          goto LABEL_9;
        default:
          if ( a2 )
            goto LABEL_4;
          return 0LL;
      }
    }
    LODWORD(v7) = (unsigned int)a1 & 0x7FFFFFFF;
LABEL_9:
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v11 = 32 * v7;
    if ( byte_180337018[v11] == 1 || g_DisableCachingWhileImpersonated == 1 && NtCurrentTeb()->IsImpersonating )
    {
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_180337010 + v11))(0LL, 0x2000000LL, a3);
      hKey = *a3;
    }
    else
    {
      v12 = (HKEY *)((char *)&PredefinedHandleTable + v11);
      if ( *(_QWORD *)((char *)&PredefinedHandleTable + v11) )
      {
        v13 = *(_DWORD **)((char *)&unk_180337008 + v11);
        *a4 = v13;
        ++v13[2];
        hKey = *v12;
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        RtlSetCurrentTransaction(CurrentTransaction);
        goto LABEL_23;
      }
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, HKEY *))((char *)&off_180337010 + v11))(0LL, 0x2000000LL, &hKey);
      if ( !v8 )
      {
        if ( hKey )
        {
          PredefinedHandleUnit = (HKEY *)AllocatePredefinedHandleUnit(v12);
          v15 = hKey;
          *a4 = PredefinedHandleUnit;
          if ( !PredefinedHandleUnit )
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
          *PredefinedHandleUnit = v15;
          *((_DWORD *)*a4 + 2) = 0;
        }
        RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
        if ( byte_180337018[v11] == 1 )
        {
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( *a4 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a4);
            *a4 = 0LL;
          }
          *a3 = hKey;
          RtlSetCurrentTransaction(CurrentTransaction);
          goto LABEL_23;
        }
        if ( *v12 )
        {
          v17 = *(_DWORD **)((char *)&unk_180337008 + v11);
          v18 = *a4;
          *a4 = v17;
          ++v17[2];
          v19 = hKey;
          hKey = *v12;
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( v18 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
          if ( v19 != HKEY_PERFORMANCE_TEXT
            && (unsigned __int64)(v19 + 0x20000000) > 7
            && v19
            && v19 != HKEY_PERFORMANCE_NLSTEXT )
          {
            RegCloseKey(v19);
            RtlSetCurrentTransaction(CurrentTransaction);
            goto LABEL_23;
          }
        }
        else
        {
          v16 = *a4;
          if ( *a4 )
          {
            v16[3] = *(_QWORD *)((char *)&unk_180337008 + v11);
            *v12 = hKey;
            *(_QWORD *)((char *)&unk_180337008 + v11) = v16;
            *((_DWORD *)*a4 + 2) = 1;
          }
          RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        }
      }
    }
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( v8 )
      return v8;
LABEL_23:
    if ( a2 )
      *a2 = hKey;
    return v8;
  }
  if ( a2 )
LABEL_4:
    *a2 = a1;
  return 0LL;
}
