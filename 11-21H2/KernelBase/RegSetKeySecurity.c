/*
 * XREFs of RegSetKeySecurity @ 0x180061580
 * Callers:
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x1800AFE44 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     DuplicateKey @ 0x1800B4DA0 (DuplicateKey.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x18012FA88 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x1800446B4 (BaseRegGetUserAndMachineClass.c)
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     MapSDToRpcSD @ 0x180061B60 (MapSDToRpcSD.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegSetKeySecurityInternal @ 0x1800C5184 (BaseRegSetKeySecurityInternal.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x180114D50 (OpenPredefinedKeyForSpecialAccess.c)
 */

LSTATUS __stdcall RegSetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  HKEY v5; // rdi
  HKEY v6; // rsi
  LSTATUS result; // eax
  BOOL v8; // r12d
  __int64 v9; // rdx
  unsigned int v10; // r14d
  LSTATUS v11; // ebx
  HKEY v12; // rdx
  NTSTATUS UserAndMachineClass; // eax
  HKEY v14; // rax
  LSTATUS v15; // [rsp+30h] [rbp-68h]
  __int64 v16; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+48h] [rbp-50h] BYREF
  HKEY v18; // [rsp+50h] [rbp-48h] BYREF
  HKEY v19; // [rsp+58h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-38h] BYREF
  HKEY hKeya; // [rsp+A0h] [rbp+8h] BYREF
  HKEY v22; // [rsp+B8h] [rbp+20h]

  hKeya = hKey;
  v5 = 0LL;
  v22 = 0LL;
  v6 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v8 = hKey == HKEY_CLASSES_ROOT;
  if ( ((unsigned __int64)(hKey + 0x20000000) > 7
     || (v9 = 239LL, !_bittest64(&v9, (unsigned __int64)(hKey + 0x20000000))))
    && hKey != HKEY_PERFORMANCE_TEXT
    && hKey != HKEY_PERFORMANCE_NLSTEXT
    || (SecurityInformation & 8) == 0 )
  {
    v11 = MapPredefinedHandleInternal(hKey, &hKeya, (HKEY *)&v17, (PVOID *)&v16);
    v10 = 0x2000000;
    v12 = hKeya;
LABEL_15:
    if ( !v11 )
    {
      if ( ((unsigned __int8)v12 & 1) == 0 && (((unsigned __int8)v12 & 2) != 0 || v8) )
      {
        UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, v12, v10, &v18, &v19);
        if ( UserAndMachineClass < 0 )
        {
          v11 = RtlNtStatusToDosError(UserAndMachineClass);
          goto LABEL_36;
        }
        if ( v18 )
        {
          v14 = v19;
          if ( v19 )
          {
            v6 = v19;
            if ( v18 != hKeya )
              v6 = v18;
            if ( v8 )
              v14 = v18;
            hKeya = v14;
          }
        }
      }
      P[0] = 0LL;
      v11 = MapSDToRpcSD(pSecurityDescriptor);
      v15 = v11;
      if ( !v11 )
      {
        if ( ((unsigned __int8)hKeya & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(hKeya) )
            v15 = BaseRegSetKeySecurity((unsigned __int64)hKeya & 0xFFFFFFFFFFFFFFFEuLL, SecurityInformation, P);
        }
        else
        {
          v15 = BaseRegSetKeySecurityInternal(hKeya, SecurityInformation);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
        if ( v6 )
          NtClose(v6);
        v11 = v15;
      }
    }
LABEL_36:
    if ( v5 )
      RegCloseKey(v5);
    CLOSE_LOCAL_HANDLE_INTERNAL(v17, v16);
    return v11;
  }
  v10 = 50331648;
  if ( (SecurityInformation & 4) != 0 )
  {
    v10 = 50593792;
  }
  else if ( (SecurityInformation & 1) != 0 )
  {
    v10 = 50855936;
  }
  result = OpenPredefinedKeyForSpecialAccess(hKey, v10, &hKeya);
  v11 = result;
  if ( !result )
  {
    v12 = hKeya;
    v5 = hKeya;
    v22 = hKeya;
    goto LABEL_15;
  }
  return result;
}
