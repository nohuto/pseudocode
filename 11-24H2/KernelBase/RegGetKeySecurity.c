/*
 * XREFs of RegGetKeySecurity @ 0x1800DFAC0
 * Callers:
 *     DuplicateKey @ 0x180045F74 (DuplicateKey.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C310 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18004F9A0 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x1800DFD40 (BaseRegGetKeySecurityOldInternal.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x1800DFF80 (OpenPredefinedKeyForSpecialAccess.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

LSTATUS __stdcall RegGetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPDWORD lpcbSecurityDescriptor)
{
  HKEY v5; // rsi
  void *v6; // r15
  BOOL v7; // r12d
  __int64 v8; // r8
  BOOL v9; // eax
  LSTATUS KeySecurity; // edi
  unsigned int v11; // r14d
  LPDWORD v12; // r14
  LSTATUS result; // eax
  NTSTATUS UserAndMachineClass; // eax
  void *v15; // rax
  __int64 v16; // rcx
  void *v17[2]; // [rsp+30h] [rbp-88h] BYREF
  size_t Size[2]; // [rsp+40h] [rbp-78h] BYREF
  LSTATUS v19; // [rsp+50h] [rbp-68h]
  HANDLE v20; // [rsp+58h] [rbp-60h] BYREF
  HANDLE v21; // [rsp+60h] [rbp-58h]
  void *v22; // [rsp+68h] [rbp-50h]
  __int64 v23; // [rsp+70h] [rbp-48h] BYREF
  HKEY v24; // [rsp+78h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp+8h] BYREF
  SECURITY_INFORMATION SecurityInformationa; // [rsp+C8h] [rbp+10h]
  PSECURITY_DESCRIPTOR v27; // [rsp+D0h] [rbp+18h]
  LPDWORD v28; // [rsp+D8h] [rbp+20h]

  v28 = lpcbSecurityDescriptor;
  v27 = pSecurityDescriptor;
  SecurityInformationa = SecurityInformation;
  Handle = hKey;
  *(_OWORD *)v17 = 0LL;
  v5 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  Size[0] = 0LL;
  v6 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( !lpcbSecurityDescriptor )
    return 87;
  v7 = hKey == HKEY_CLASSES_ROOT;
  v9 = hKey == HKEY_PERFORMANCE_TEXT
    || (unsigned __int64)(hKey + 0x20000000) <= 7
    && (v8 = 239LL, _bittest64(&v8, (unsigned __int64)(hKey + 0x20000000)))
    || hKey == HKEY_PERFORMANCE_NLSTEXT;
  if ( v9 && (SecurityInformation & 8) != 0 )
  {
    v11 = (SecurityInformation & 7) != 0 ? 16908288 : 0x1000000;
    result = OpenPredefinedKeyForSpecialAccess(hKey, v11, &Handle);
    KeySecurity = result;
    if ( result )
      return result;
    v5 = (HKEY)Handle;
    v21 = Handle;
  }
  else
  {
    KeySecurity = MapPredefinedHandleInternal(hKey, (HKEY *)&Handle, &v24, (LPWCH *)&v23);
    v11 = 0x2000000;
  }
  if ( !KeySecurity )
  {
    if ( ((unsigned __int8)Handle & 1) == 0 && (((unsigned __int8)Handle & 2) != 0 || v7) )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, Handle, v11, &v20, Size);
      if ( UserAndMachineClass < 0 )
      {
        KeySecurity = RtlNtStatusToDosError(UserAndMachineClass);
        goto LABEL_17;
      }
      if ( v20 )
      {
        v15 = (void *)Size[0];
        if ( Size[0] )
        {
          v6 = (void *)Size[0];
          if ( v20 != Handle )
            v6 = v20;
          v22 = v6;
          if ( v7 )
            v15 = v20;
          Handle = v15;
        }
      }
    }
    v17[0] = pSecurityDescriptor;
    v12 = v28;
    v17[1] = (void *)*v28;
    if ( ((unsigned __int8)Handle & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(Handle) )
      {
        *(_OWORD *)Size = 0LL;
        KeySecurity = SafeBaseRegGetKeySecurity(
                        (unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL,
                        SecurityInformationa,
                        v17,
                        Size);
        v19 = KeySecurity;
        if ( !KeySecurity )
        {
          if ( LODWORD(Size[1]) <= LODWORD(v17[1]) && Size[0] )
            memcpy_0(v17[0], (const void *)Size[0], LODWORD(Size[1]));
          else
            KeySecurity = 1783;
        }
        LODWORD(v17[1]) = Size[1];
        if ( Size[0] && (unsigned __int8)IsBaseRegCloseKeyPresent(v16) )
          MIDL_user_free_Ext(Size[0]);
        if ( (!KeySecurity || KeySecurity == 234) && LODWORD(v17[1]) > 0x7FFF0000
          || !KeySecurity && pSecurityDescriptor && !RtlValidSecurityDescriptor(pSecurityDescriptor) )
        {
          KeySecurity = 13;
          goto LABEL_17;
        }
      }
    }
    else
    {
      KeySecurity = BaseRegGetKeySecurityOldInternal(Handle, SecurityInformationa);
    }
    *v12 = (DWORD)v17[1];
  }
LABEL_17:
  if ( v6 )
    NtClose(v6);
  if ( v5 )
    RegCloseKey(v5);
  CLOSE_LOCAL_HANDLE_INTERNAL(v24, v23);
  return KeySecurity;
}
