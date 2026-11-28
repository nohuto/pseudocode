/*
 * XREFs of RegGetKeySecurity @ 0x18000B730
 * Callers:
 *     DuplicateKey @ 0x1800AC9D8 (DuplicateKey.c)
 * Callees:
 *     LocalBaseRegGetKeySecurity @ 0x18000B8B0 (LocalBaseRegGetKeySecurity.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegGetUserAndMachineClass @ 0x18005DC44 (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x18014765C (OpenPredefinedKeyForSpecialAccess.c)
 */

LSTATUS __stdcall RegGetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPDWORD lpcbSecurityDescriptor)
{
  HKEY v6; // rdi
  HANDLE v7; // rsi
  BOOL v8; // r13d
  __int64 v9; // r8
  BOOL v10; // eax
  LSTATUS KeySecurity; // ebx
  unsigned int v12; // r14d
  LSTATUS result; // eax
  NTSTATUS UserAndMachineClass; // eax
  HANDLE v15; // rax
  void *v16; // [rsp+30h] [rbp-88h] BYREF
  DWORD v17; // [rsp+38h] [rbp-80h]
  int v18; // [rsp+3Ch] [rbp-7Ch]
  size_t Size[2]; // [rsp+40h] [rbp-78h] BYREF
  LSTATUS v20; // [rsp+50h] [rbp-68h]
  HANDLE v21; // [rsp+58h] [rbp-60h]
  void *v22; // [rsp+60h] [rbp-58h]
  __int64 v23; // [rsp+68h] [rbp-50h] BYREF
  __int64 v24; // [rsp+70h] [rbp-48h] BYREF
  HANDLE v25[8]; // [rsp+78h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp+8h] BYREF
  SECURITY_INFORMATION SecurityInformationa; // [rsp+C8h] [rbp+10h]
  PSECURITY_DESCRIPTOR v28; // [rsp+D0h] [rbp+18h]
  LPDWORD v29; // [rsp+D8h] [rbp+20h]

  v29 = lpcbSecurityDescriptor;
  v28 = pSecurityDescriptor;
  SecurityInformationa = SecurityInformation;
  Handle = hKey;
  v6 = 0LL;
  v21 = 0LL;
  v7 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( !lpcbSecurityDescriptor )
    return 87;
  v8 = hKey == HKEY_CLASSES_ROOT;
  v10 = (unsigned __int64)(hKey + 0x20000000) <= 7
     && (v9 = 239LL, _bittest64(&v9, (unsigned __int64)(hKey + 0x20000000)))
     || hKey == HKEY_PERFORMANCE_TEXT
     || hKey == HKEY_PERFORMANCE_NLSTEXT;
  if ( v10 && (SecurityInformation & 8) != 0 )
  {
    v12 = (SecurityInformation & 7) != 0 ? 16908288 : 0x1000000;
    result = OpenPredefinedKeyForSpecialAccess(hKey, v12, &Handle);
    KeySecurity = result;
    if ( result )
      return result;
    v6 = (HKEY)Handle;
    v21 = Handle;
  }
  else
  {
    KeySecurity = MapPredefinedHandleInternal(hKey, &Handle, &v24, &v23);
    v12 = 0x2000000;
  }
  if ( !KeySecurity )
  {
    if ( ((unsigned __int8)Handle & 1) == 0 && (((unsigned __int8)Handle & 2) != 0 || v8) )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, Handle, v12, v25, Size);
      if ( UserAndMachineClass < 0 )
      {
        KeySecurity = RtlNtStatusToDosError(UserAndMachineClass);
        goto LABEL_17;
      }
      if ( v25[0] )
      {
        v15 = (HANDLE)Size[0];
        if ( Size[0] )
        {
          v7 = (HANDLE)Size[0];
          if ( v25[0] != Handle )
            v7 = v25[0];
          v22 = v7;
          if ( v8 )
            v15 = v25[0];
          Handle = v15;
        }
      }
    }
    v16 = pSecurityDescriptor;
    v17 = *lpcbSecurityDescriptor;
    v18 = 0;
    if ( ((unsigned __int8)Handle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
      {
        *(_OWORD *)Size = 0LL;
        KeySecurity = SafeBaseRegGetKeySecurity(
                        (unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL,
                        SecurityInformationa,
                        &v16,
                        Size);
        v20 = KeySecurity;
        if ( !KeySecurity )
        {
          if ( LODWORD(Size[1]) <= v17 && Size[0] )
            memcpy_0(v16, (const void *)Size[0], LODWORD(Size[1]));
          else
            KeySecurity = 1783;
        }
        v17 = Size[1];
        if ( Size[0] && (unsigned __int8)IsBaseRegCloseKeyPresent() )
          MIDL_user_free_Ext(Size[0]);
        if ( (!KeySecurity || KeySecurity == 234) && v17 > 0x7FFF0000
          || !KeySecurity && pSecurityDescriptor && !RtlValidSecurityDescriptor(pSecurityDescriptor) )
        {
          KeySecurity = 13;
          goto LABEL_17;
        }
      }
    }
    else
    {
      KeySecurity = LocalBaseRegGetKeySecurity(Handle, SecurityInformationa);
    }
    *lpcbSecurityDescriptor = v17;
  }
LABEL_17:
  if ( v7 )
    NtClose(v7);
  if ( v6 )
    RegCloseKey(v6);
  CLOSE_LOCAL_HANDLE_INTERNAL(v24, v23);
  return KeySecurity;
}
