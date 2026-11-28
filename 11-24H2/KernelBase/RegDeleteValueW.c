/*
 * XREFs of RegDeleteValueW @ 0x1800A96A0
 * Callers:
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800A8ED8 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z @ 0x1800A9600 (-DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     RegDeleteKeyValueW @ 0x1800A9630 (RegDeleteKeyValueW.c)
 *     DeleteAllKeyValues @ 0x1800AA168 (DeleteAllKeyValues.c)
 *     DeletePersistedRegistryValue @ 0x18012D350 (DeletePersistedRegistryValue.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x18012E448 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180140120 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180142A4C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z @ 0x18017276C (-DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C310 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegGetUserAndMachineClass @ 0x18004F9A0 (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D54 (IsTermsrvDeleteKeyPresent.c)
 */

LSTATUS __stdcall RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName)
{
  LSTATUS v3; // ebx
  int inited; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 Length; // rcx
  __int16 v9; // ax
  unsigned __int64 v10; // rsi
  HANDLE v11; // rbx
  void *v12; // rdi
  void *v13; // r14
  NTSTATUS v14; // eax
  NTSTATUS v15; // r14d
  NTSTATUS v16; // ecx
  void *v18; // rcx
  HKEY v19; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF
  void *v22; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+20h] BYREF

  KeyHandle = hKey;
  DestinationString = 0LL;
  v19 = 0LL;
  v23 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    v3 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v19, (LPWCH *)&v23);
    if ( v3 )
    {
LABEL_16:
      CLOSE_LOCAL_HANDLE_INTERNAL(v19, v23);
      return v3;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      Length = DestinationString.Length;
      LOWORD(Length) = DestinationString.Length + 2;
      v9 = DestinationString.Length + 2;
      DestinationString.Length += 2;
      v10 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Length) )
          v3 = BaseRegDeleteValue(v10 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
        goto LABEL_16;
      }
      v11 = 0LL;
      KeyHandle = 0LL;
      v12 = 0LL;
      v22 = 0LL;
      if ( (unsigned __int16)v9 < 2u || (v9 & 1) != 0 || !DestinationString.Buffer )
      {
        if ( DestinationString.Buffer || (_WORD)Length != 2 || (v9 = 2, DestinationString.MaximumLength) )
        {
          v3 = 87;
          goto LABEL_16;
        }
      }
      v13 = (void *)v10;
      DestinationString.Length = v9 - 2;
      if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(Length, v5, v6, v7) )
        TermsrvDeleteValue(v10, &DestinationString);
      if ( (v10 & 2) == 0 )
      {
LABEL_11:
        if ( v11 && v12 )
          v13 = v11;
        v14 = NtDeleteValueKey(v13, &DestinationString);
        v15 = v14;
        if ( (v10 & 2) != 0 && v14 == -1073741772 )
        {
          if ( !v11 )
          {
LABEL_14:
            v16 = v15;
LABEL_15:
            v3 = RtlNtStatusToDosError(v16);
            goto LABEL_16;
          }
          if ( v12 )
            v15 = NtDeleteValueKey(v12, &DestinationString);
        }
        if ( v11 && v12 )
        {
          v18 = v11;
          if ( v11 == (HANDLE)v10 )
            v18 = v12;
          NtClose(v18);
        }
        goto LABEL_14;
      }
      inited = BaseRegGetUserAndMachineClass(0LL, (void *)v10, 0x2000000, &v22, &KeyHandle);
      if ( inited >= 0 )
      {
        v11 = KeyHandle;
        v12 = v22;
        goto LABEL_11;
      }
    }
    v16 = inited;
    goto LABEL_15;
  }
  return 6;
}
