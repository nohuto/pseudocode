/*
 * XREFs of RegSetKeySecurity @ 0x18000B9D0
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_1800ACAE8 @ 0x1800ACAE8 (sub_1800ACAE8.c)
 *     sub_180165808 @ 0x180165808 (sub_180165808.c)
 * Callees:
 *     sub_18000BBA4 @ 0x18000BBA4 (sub_18000BBA4.c)
 *     sub_18000BC60 @ 0x18000BC60 (sub_18000BC60.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     sub_18005DD54 @ 0x18005DD54 (sub_18005DD54.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 *     sub_18014ED6C @ 0x18014ED6C (sub_18014ED6C.c)
 */

LSTATUS __stdcall RegSetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  HKEY v5; // rdi
  void *v6; // rsi
  BOOL v7; // r12d
  __int64 v8; // rdx
  BOOL v9; // eax
  LSTATUS v10; // ebx
  unsigned int v11; // r14d
  HANDLE v12; // rdx
  LSTATUS result; // eax
  NTSTATUS v14; // eax
  void *v15; // rax
  LSTATUS v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v19; // [rsp+50h] [rbp-48h] BYREF
  void *v20; // [rsp+58h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+8h] BYREF
  HANDLE v23; // [rsp+B8h] [rbp+20h]

  Handle = hKey;
  v5 = 0LL;
  v23 = 0LL;
  v6 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v7 = hKey == HKEY_CLASSES_ROOT;
  v9 = hKey == HKEY_PERFORMANCE_TEXT
    || (unsigned __int64)(hKey + 0x20000000) <= 7
    && (v8 = 239LL, _bittest64(&v8, (unsigned __int64)(hKey + 0x20000000)))
    || hKey == HKEY_PERFORMANCE_NLSTEXT;
  if ( !v9 || (SecurityInformation & 8) == 0 )
  {
    v10 = MapPredefinedHandleInternal(hKey, &Handle, &v18, &v17);
    v11 = 0x2000000;
    v12 = Handle;
    goto LABEL_9;
  }
  v11 = 50331648;
  if ( (SecurityInformation & 4) != 0 )
  {
    v11 = 50593792;
  }
  else if ( (SecurityInformation & 1) != 0 )
  {
    v11 = 50855936;
  }
  result = sub_18014ED6C(hKey, v11, &Handle);
  v10 = result;
  if ( !result )
  {
    v12 = Handle;
    v5 = (HKEY)Handle;
    v23 = Handle;
LABEL_9:
    if ( !v10 )
    {
      if ( ((unsigned __int8)v12 & 1) != 0 || ((unsigned __int8)v12 & 2) == 0 && !v7 )
      {
LABEL_13:
        P[0] = 0LL;
        v10 = sub_18000BBA4(pSecurityDescriptor);
        v16 = v10;
        if ( !v10 )
        {
          if ( ((unsigned __int8)Handle & 1) != 0 )
          {
            if ( (unsigned __int8)sub_1800B2770() )
              v16 = BaseRegSetKeySecurity((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL, SecurityInformation, P);
          }
          else
          {
            v16 = sub_18000BC60(Handle, SecurityInformation);
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
          if ( v6 )
            NtClose(v6);
          v10 = v16;
        }
        goto LABEL_19;
      }
      v14 = sub_18005DD54(0LL, v12, v11, &v19, &v20);
      if ( v14 >= 0 )
      {
        if ( v19 )
        {
          v15 = v20;
          if ( v20 )
          {
            v6 = v20;
            if ( v19 != Handle )
              v6 = v19;
            if ( v7 )
              v15 = v19;
            Handle = v15;
          }
        }
        goto LABEL_13;
      }
      v10 = RtlNtStatusToDosError(v14);
    }
LABEL_19:
    if ( v5 )
      RegCloseKey(v5);
    CLOSE_LOCAL_HANDLE_INTERNAL(v18, v17);
    return v10;
  }
  return result;
}
