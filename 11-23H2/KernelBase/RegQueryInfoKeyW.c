/*
 * XREFs of RegQueryInfoKeyW @ 0x18002DF80
 * Callers:
 *     SHRegQueryInfoUSKeyW @ 0x180087660 (SHRegQueryInfoUSKeyW.c)
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 *     ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x1800A8D00 (-EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z.c)
 *     DeletePackageFullName @ 0x1800A8E30 (DeletePackageFullName.c)
 *     DuplicateKey @ 0x1800AC9D8 (DuplicateKey.c)
 *     _lambda_197bd54158a171eed2b22032f9ee130e_::operator() @ 0x1800B8758 (_lambda_197bd54158a171eed2b22032f9ee130e_--operator().c)
 *     TelpReadUsersPolicySetting @ 0x180167EC8 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     LocalBaseRegQueryInfoKey @ 0x180031C30 (LocalBaseRegQueryInfoKey.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D978 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180076AA4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegQueryInfoKeyW(
        HKEY hKey,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        LPDWORD lpReserved,
        LPDWORD lpcSubKeys,
        LPDWORD lpcbMaxSubKeyLen,
        LPDWORD lpcbMaxClassLen,
        LPDWORD lpcValues,
        LPDWORD lpcbMaxValueNameLen,
        LPDWORD lpcbMaxValueLen,
        LPDWORD lpcbSecurityDescriptor,
        PFILETIME lpftLastWriteTime)
{
  HKEY *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  LSTATUS InfoKey; // esi
  unsigned int *v18; // r15
  LPDWORD v19; // r12
  char *v20; // rax
  LPDWORD v21; // r13
  unsigned __int64 v22; // r14
  __int64 v23; // rcx
  DWORD v24; // ecx
  __int64 v25; // rdi
  DWORD v27; // eax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  LSTATUS v32; // [rsp+50h] [rbp-88h]
  unsigned int v33; // [rsp+54h] [rbp-84h] BYREF
  DWORD v34; // [rsp+58h] [rbp-80h] BYREF
  __int64 v35; // [rsp+5Ch] [rbp-7Ch] BYREF
  DWORD v36; // [rsp+64h] [rbp-74h] BYREF
  __int64 v37; // [rsp+68h] [rbp-70h] BYREF
  unsigned int *v38; // [rsp+70h] [rbp-68h] BYREF
  __int64 v39; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int16 v40; // [rsp+80h] [rbp-58h] BYREF
  __int16 v41; // [rsp+82h] [rbp-56h]
  LPWSTR v42; // [rsp+88h] [rbp-50h]
  unsigned int *v43; // [rsp+90h] [rbp-48h] BYREF
  _QWORD v44[8]; // [rsp+98h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+E0h] [rbp+8h] BYREF
  LPDWORD v46; // [rsp+F0h] [rbp+18h]
  __int64 v47; // [rsp+F8h] [rbp+20h] BYREF

  v46 = lpcchClass;
  KeyHandle = hKey;
  v14 = 0LL;
  v36 = 0;
  v34 = 0;
  LODWORD(v37) = 0;
  LODWORD(v47) = 0;
  v35 = 0LL;
  v39 = 0LL;
  v43 = 0LL;
  v44[0] = 0LL;
  v33 = 0;
  if ( lpReserved || lpClass && !lpcchClass )
    return 87;
  InfoKey = MapPredefinedHandleInternal(hKey, &KeyHandle, &v43, v44);
  v32 = InfoKey;
  if ( !InfoKey )
  {
    if ( !lpClass && lpcchClass )
      *lpcchClass = 0;
    v18 = &v33;
    v19 = lpcbMaxClassLen;
    if ( !lpcbMaxClassLen )
      v18 = 0LL;
    v20 = (char *)&v35 + 4;
    v21 = lpcbSecurityDescriptor;
    if ( !lpcbSecurityDescriptor )
      v20 = 0LL;
    v40 = 0;
    if ( lpcchClass && (v16 = *lpcchClass, (_DWORD)v16) )
    {
      LOWORD(v16) = 2 * v16;
      v41 = v16;
      v42 = lpClass;
    }
    else
    {
      v41 = 0;
      v42 = 0LL;
    }
    v22 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      InfoKey = LocalBaseRegQueryInfoKey(
                  KeyHandle,
                  (__int64)v18,
                  (__int64)&v37,
                  (__int64)&v47,
                  (__int64)&v35,
                  (__int64)v20,
                  (__int64)&v39);
      v32 = InfoKey;
      goto LABEL_15;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16, v15) )
      goto LABEL_15;
    v18 = &v33;
    v38 = &v33;
    InfoKey = RemoteRegQueryInfoKeyWrapper(
                v22 & 0xFFFFFFFFFFFFFFFEuLL,
                &v40,
                &v36,
                &v34,
                &v33,
                &v37,
                &v47,
                &v35,
                (char *)&v35 + 4,
                &v39);
    v32 = InfoKey;
    if ( InfoKey && InfoKey != 234 || v34 <= 0x7FFF0000 )
    {
      if ( InfoKey && InfoKey != 234 || v33 <= 0x7FFF0000 )
      {
        if ( !InfoKey || InfoKey == 234 )
        {
          v23 = (unsigned int)v47;
          if ( (unsigned int)v47 > 0x7FFF0000 )
          {
            InfoKey = 13;
            v32 = 13;
            goto LABEL_35;
          }
        }
        else
        {
          v23 = (unsigned int)v47;
        }
        if ( InfoKey && InfoKey != 234 || (unsigned int)v35 <= 0x7FFF0000 )
        {
          if ( InfoKey && InfoKey != 234 || HIDWORD(v35) <= 0x7FFF0000 )
          {
            if ( InfoKey )
              goto LABEL_16;
            LODWORD(v38) = 0;
            if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v23, v31)
              && !(unsigned int)BaseRegGetVersion(v22 & 0xFFFFFFFFFFFFFFFEuLL, &v38)
              && (unsigned int)((_DWORD)v38 - 5) > 5 )
            {
              LODWORD(v23) = 2 * v47;
              LODWORD(v35) = 2 * v35;
              goto LABEL_16;
            }
LABEL_15:
            LODWORD(v23) = v47;
LABEL_16:
            v34 >>= 1;
            if ( v18 )
              v33 >>= 1;
            v24 = (unsigned int)v23 >> 1;
            LODWORD(v47) = v24;
            if ( lpcchClass )
            {
              if ( v40 )
              {
                if ( (v40 & 0xFFFE) != 0 )
                  v27 = (v40 >> 1) - 1;
                else
                  v27 = 0;
                *lpcchClass = v27;
              }
              else
              {
                *lpcchClass = 0;
              }
            }
            if ( lpcSubKeys )
              *lpcSubKeys = v36;
            if ( lpcbMaxSubKeyLen )
              *lpcbMaxSubKeyLen = v34;
            if ( v19 )
              *v19 = v33;
            if ( lpcValues )
              *lpcValues = v37;
            if ( lpcbMaxValueNameLen )
              *lpcbMaxValueNameLen = v24;
            if ( lpcbMaxValueLen )
              *lpcbMaxValueLen = v35;
            if ( v21 )
              *v21 = HIDWORD(v35);
            if ( lpftLastWriteTime )
              *lpftLastWriteTime = (struct _FILETIME)v39;
            goto LABEL_35;
          }
          InfoKey = 13;
          v32 = 13;
        }
        else
        {
          InfoKey = 13;
          v32 = 13;
        }
      }
      else
      {
        InfoKey = 13;
        v32 = 13;
      }
    }
    else
    {
      InfoKey = 13;
      v32 = 13;
    }
  }
LABEL_35:
  v38 = v43;
  if ( v43 )
    BaseRegCloseKeyInternal(&v38);
  v25 = v44[0];
  if ( v44[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v25 + 8))-- == 1 )
    {
      v29 = *(_QWORD **)(v25 + 16);
      v30 = v29[1];
      if ( v25 != v30 || *(_QWORD *)v25 != *v29 )
      {
        v14 = (HKEY *)v25;
        *(_QWORD *)(*(_QWORD *)(v25 + 16) + 8LL) = RemoveUnitFromList(v30, v25);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v14 )
    {
      RegCloseKey(*v14);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v32;
    }
  }
  return InfoKey;
}
