/*
 * XREFs of RegSetKeySecurity @ 0x1800880D0
 * Callers:
 *     DuplicateKey @ 0x180045F74 (DuplicateKey.c)
 *     ?SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z @ 0x1801140BC (-SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     BaseRegCloseKeyInternal @ 0x18004C150 (BaseRegCloseKeyInternal.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18004FAF0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180050190 (BaseRegGetKeySemantics.c)
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     RemoveUnitFromList @ 0x1800879A0 (RemoveUnitFromList.c)
 *     MapPredefinedRegistryHandleToIndex @ 0x180088790 (MapPredefinedRegistryHandleToIndex.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D54 (IsTermsrvDeleteKeyPresent.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LSTATUS __stdcall RegSetKeySecurity(
        HKEY hKey,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  HKEY *v5; // rbx
  HKEY v6; // r15
  void *v7; // r12
  LPWCH v8; // rsi
  int v9; // ecx
  int v10; // eax
  LSTATUS v11; // r14d
  HANDLE v12; // rax
  ULONG v13; // edi
  PVOID Heap; // rax
  NTSTATUS SelfRelativeSD; // eax
  __int64 v16; // rcx
  HANDLE v17; // rdi
  SECURITY_INFORMATION v18; // r14d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // esi
  ULONG v24; // r14d
  HANDLE v26; // r14
  NTSTATUS KeySemantics; // eax
  char v28; // al
  HANDLE *v29; // rdx
  void *v30; // rax
  int v31; // r9d
  _QWORD *v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  unsigned int v36; // r9d
  LSTATUS v37; // [rsp+40h] [rbp-268h]
  HANDLE Handle; // [rsp+48h] [rbp-260h] BYREF
  int v39; // [rsp+50h] [rbp-258h]
  LPWCH v40; // [rsp+58h] [rbp-250h] BYREF
  ULONG BufferLength[4]; // [rsp+60h] [rbp-248h] BYREF
  SECURITY_INFORMATION RequiredInformation; // [rsp+70h] [rbp-238h]
  HANDLE v43; // [rsp+78h] [rbp-230h] BYREF
  HANDLE v44; // [rsp+80h] [rbp-228h] BYREF
  HANDLE v45; // [rsp+88h] [rbp-220h] BYREF
  __int64 v46; // [rsp+90h] [rbp-218h] BYREF
  int v47; // [rsp+98h] [rbp-210h]
  int v48; // [rsp+9Ch] [rbp-20Ch]
  PVOID P; // [rsp+A0h] [rbp-208h]
  HANDLE KeyHandle; // [rsp+A8h] [rbp-200h]
  HANDLE v51; // [rsp+B0h] [rbp-1F8h]
  HKEY v52; // [rsp+B8h] [rbp-1F0h] BYREF
  UNICODE_STRING Source; // [rsp+C0h] [rbp-1E8h] BYREF
  _BYTE v54[400]; // [rsp+D0h] [rbp-1D8h] BYREF

  RequiredInformation = SecurityInformation;
  Handle = hKey;
  *(_OWORD *)BufferLength = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v51 = 0LL;
  v7 = 0LL;
  v43 = 0LL;
  v52 = 0LL;
  v8 = 0LL;
  v40 = 0LL;
  if ( hKey != HKEY_PERFORMANCE_DATA )
  {
    if ( (unsigned __int64)(hKey + 0x20000000) <= 2
      || hKey == HKEY_PERFORMANCE_TEXT
      || (unsigned __int64)hKey + 2147483643 <= 2
      || hKey == HKEY_USERS
      || hKey == HKEY_PERFORMANCE_NLSTEXT )
    {
      v9 = 1;
      v10 = 1;
    }
    else
    {
      v10 = 0;
      v9 = 1;
    }
    if ( v10 && (SecurityInformation & 8) != 0 )
    {
      v31 = 50331648;
      if ( (SecurityInformation & 4) != 0 )
      {
        v31 = 50593792;
      }
      else if ( (SecurityInformation & 1) != 0 )
      {
        v31 = 50855936;
      }
      v39 = v31;
      if ( (unsigned __int64)(hKey + 0x20000000) > 7
        && hKey != HKEY_PERFORMANCE_TEXT
        && hKey != HKEY_PERFORMANCE_NLSTEXT )
      {
        v9 = 0;
      }
      if ( !v9 )
        return 1010;
      v35 = MapPredefinedRegistryHandleToIndex((unsigned int)hKey);
      v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, HANDLE *))*(&off_1803AD1E0 + 4 * v35))(0LL, v36, &Handle);
      if ( v11 )
        return v11;
      v12 = Handle;
      v6 = (HKEY)Handle;
      v51 = Handle;
    }
    else
    {
      v11 = MapPredefinedHandleInternal(hKey, (HKEY *)&Handle, &v52, &v40);
      v39 = 0x2000000;
      v8 = v40;
      v12 = Handle;
    }
    KeyHandle = v12;
    if ( !v11 )
    {
      if ( ((unsigned __int8)v12 & 1) == 0 && (((unsigned __int8)v12 & 2) != 0 || hKey == HKEY_CLASSES_ROOT) )
      {
        v46 = 0LL;
        v47 = 0;
        Source = 0LL;
        memset_0(v54, 0, 0x18AuLL);
        v44 = 0LL;
        v45 = 0LL;
        P = v54;
        v48 = 394;
        LODWORD(v46) = 0;
        v26 = KeyHandle;
        KeySemantics = BaseRegGetKeySemantics(KeyHandle, &Source, (int *)&v46);
        if ( KeySemantics < 0 )
        {
          v11 = RtlNtStatusToDosError(KeySemantics);
          goto LABEL_26;
        }
        if ( (v46 & 2) != 0 )
        {
          v44 = v26;
          v28 = 2;
          v29 = &v45;
        }
        else
        {
          v45 = v26;
          v29 = &v44;
          v28 = 1;
        }
        BaseRegOpenClassKeyFromLocation(
          (__int64)&v46,
          v26,
          (__int64)&Source,
          v39 & 0x1000300 | 0x2000000,
          v28,
          0,
          v29,
          0LL);
        if ( (v46 & 0x20) != 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v8 = v40;
        }
        if ( v44 )
        {
          v30 = v45;
          if ( v45 )
          {
            v7 = v45;
            if ( v44 != Handle )
              v7 = v44;
            v43 = v7;
            if ( hKey == HKEY_CLASSES_ROOT )
              v30 = v44;
            Handle = v30;
          }
        }
      }
      if ( RtlValidSecurityDescriptor(pSecurityDescriptor) )
      {
        v13 = RtlLengthSecurityDescriptor(pSecurityDescriptor);
        Heap = *(PVOID *)BufferLength;
        if ( *(_QWORD *)BufferLength )
        {
          if ( BufferLength[2] >= v13 )
          {
LABEL_12:
            BufferLength[3] = v13;
            SelfRelativeSD = RtlMakeSelfRelativeSD(pSecurityDescriptor, Heap, &BufferLength[2]);
            v11 = RtlNtStatusToDosError(SelfRelativeSD);
            v37 = v11;
            if ( !v11 )
            {
              v17 = Handle;
              if ( ((unsigned __int8)Handle & 1) != 0 )
              {
                if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v16) )
                  v37 = BaseRegSetKeySecurity(
                          (unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL,
                          RequiredInformation,
                          BufferLength);
              }
              else
              {
                if ( *(_QWORD *)BufferLength )
                {
                  if ( Handle == (HANDLE)-2147483644LL
                    || Handle == (HANDLE)-2147483552LL
                    || Handle == (HANDLE)-2147483568LL )
                  {
                    v23 = -1073741816;
                  }
                  else
                  {
                    v18 = RequiredInformation;
                    if ( RtlValidRelativeSecurityDescriptor(
                           *(PSECURITY_DESCRIPTOR *)BufferLength,
                           BufferLength[2],
                           RequiredInformation) )
                    {
                      v23 = NtSetSecurityObject(v17, v18, *(PSECURITY_DESCRIPTOR *)BufferLength);
                    }
                    else
                    {
                      v23 = -1073741811;
                    }
                    if ( v23 >= 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v20, v19, v21, v22) )
                      TermsrvSetKeySecurity(v17, v18, *(_QWORD *)BufferLength);
                  }
                  v24 = RtlNtStatusToDosError(v23);
                }
                else
                {
                  v24 = 87;
                }
                v37 = v24;
              }
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)BufferLength);
              if ( v7 )
                NtClose(v7);
              v11 = v37;
              v8 = v40;
            }
            goto LABEL_26;
          }
          v11 = 14;
        }
        else
        {
          Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
          *(_QWORD *)BufferLength = Heap;
          v8 = v40;
          if ( Heap )
          {
            BufferLength[2] = v13;
            goto LABEL_12;
          }
          v11 = 14;
        }
      }
      else
      {
        v11 = 87;
      }
    }
LABEL_26:
    if ( v6 )
      RegCloseKey(v6);
    v43 = v52;
    if ( v52 )
      BaseRegCloseKeyInternal(&v43);
    if ( v8 )
    {
      RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
      if ( (*((_DWORD *)v8 + 2))-- == 1 )
      {
        v33 = (_QWORD *)*((_QWORD *)v8 + 2);
        v34 = v33[1];
        if ( v8 != (LPWCH)v34 || *(_QWORD *)v8 != *v33 )
        {
          v5 = (HKEY *)v8;
          *(_QWORD *)(*((_QWORD *)v8 + 2) + 8LL) = RemoveUnitFromList(v34, (__int64)v8);
        }
      }
      RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      if ( v5 )
      {
        RegCloseKey(*v5);
        FreeEnvironmentStringsW((LPWCH)v5);
      }
    }
    return v11;
  }
  return 6;
}
