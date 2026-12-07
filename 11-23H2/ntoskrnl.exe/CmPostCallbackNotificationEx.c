/*
 * XREFs of CmPostCallbackNotificationEx
 * Callers:
 *     CmLoadDifferencingKey
 *     CmPostCallbackNotification
 *     CmpSecurityMethod
 *     CmUnloadKey
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtFlushKey
 *     NtQueryMultipleValueKey
 *     NtRenameKey
 *     NtReplaceKey
 *     NtRestoreKey
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetValueKey
 * Callees:
 *     CmpCallCallBacksEx
 *     CmpIsRegistryLockAcquired
 */

__int64 __fastcall CmPostCallbackNotificationEx(
        int a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD v11[2]; // [rsp+48h] [rbp-9h] BYREF
  __int128 v12; // [rsp+58h] [rbp+7h] BYREF
  __int64 v13; // [rsp+68h] [rbp+17h]
  __int64 v14; // [rsp+70h] [rbp+1Fh]
  __int128 v15; // [rsp+78h] [rbp+27h]
  __int64 v16; // [rsp+88h] [rbp+37h]

  if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() || (_QWORD *)*a6 == a6 )
  {
    return a3;
  }
  v16 = 0LL;
  v11[0] = &v12;
  v11[1] = a5;
  *(_QWORD *)&v12 = a2;
  *((_QWORD *)&v12 + 1) = a3;
  v14 = a3;
  v13 = a4;
  v15 = 0LL;
  CmpCallCallBacksEx(a1, &v12, (__int128 *)((unsigned __int64)v11 & -(__int64)(a5 != 0)), 0, a1, a2, (__int64)a6);
  return (unsigned int)v14;
}
