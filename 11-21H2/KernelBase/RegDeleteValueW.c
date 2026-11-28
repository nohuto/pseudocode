/*
 * XREFs of RegDeleteValueW @ 0x18006B980
 * Callers:
 *     DeleteAllKeyValues @ 0x18006B54C (DeleteAllKeyValues.c)
 *     RegDeleteKeyValueW @ 0x18006B640 (RegDeleteKeyValueW.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18006B78C (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     DeletePackageFullName @ 0x1800CD774 (DeletePackageFullName.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800FEAD8 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18011ADD0 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x18011CF88 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     _lambda_86f01d7d0b9d63c376341a2e740484bc_::operator() @ 0x180120FB0 (_lambda_86f01d7d0b9d63c376341a2e740484bc_--operator().c)
 *     ?UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18012D0C8 (-UpdateStatusForUserInAppxMiniRepository@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegDeleteValueInternal @ 0x1800C4580 (BaseRegDeleteValueInternal.c)
 */

LSTATUS __stdcall RegDeleteValueW(HKEY hKey, LPCWSTR lpValueName)
{
  LSTATUS v4; // ebx
  int inited; // eax
  __int64 v6; // rcx
  ULONG v7; // eax
  unsigned __int64 v8; // rdi
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v12 = 0LL;
  v11 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v4 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v12, (PVOID *)&v11);
  if ( !v4 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited >= 0 )
    {
      DestinationString.Length += 2;
      v8 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v6) )
          v4 = BaseRegDeleteValue(v8 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
        goto LABEL_11;
      }
      v7 = BaseRegDeleteValueInternal(KeyHandle, &DestinationString);
    }
    else
    {
      v7 = RtlNtStatusToDosError(inited);
    }
    v4 = v7;
  }
LABEL_11:
  CLOSE_LOCAL_HANDLE_INTERNAL(v12, v11);
  return v4;
}
