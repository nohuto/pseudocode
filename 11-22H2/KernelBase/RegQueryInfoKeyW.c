/*
 * XREFs of RegQueryInfoKeyW @ 0x18002DF80
 * Callers:
 *     SHRegQueryInfoUSKeyW @ 0x180087770 (SHRegQueryInfoUSKeyW.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800A8E10 @ 0x1800A8E10 (sub_1800A8E10.c)
 *     sub_1800A8F40 @ 0x1800A8F40 (sub_1800A8F40.c)
 *     sub_1800ACAE8 @ 0x1800ACAE8 (sub_1800ACAE8.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     sub_18016F518 @ 0x18016F518 (sub_18016F518.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     sub_180031C30 @ 0x180031C30 (sub_180031C30.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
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
  LSTATUS v17; // esi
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
  v17 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v43, v44);
  v32 = v17;
  if ( !v17 )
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
      v17 = sub_180031C30(
              KeyHandle,
              (__int64)v18,
              (__int64)&v37,
              (__int64)&v47,
              (__int64)&v35,
              (__int64)v20,
              (__int64)&v39);
      v32 = v17;
      goto LABEL_15;
    }
    if ( !(unsigned __int8)sub_1800B2770(v16, v15) )
      goto LABEL_15;
    v18 = &v33;
    v38 = &v33;
    v17 = RemoteRegQueryInfoKeyWrapper(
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
    v32 = v17;
    if ( v17 && v17 != 234 || v34 <= 0x7FFF0000 )
    {
      if ( v17 && v17 != 234 || v33 <= 0x7FFF0000 )
      {
        if ( !v17 || v17 == 234 )
        {
          v23 = (unsigned int)v47;
          if ( (unsigned int)v47 > 0x7FFF0000 )
          {
            v17 = 13;
            v32 = 13;
            goto LABEL_35;
          }
        }
        else
        {
          v23 = (unsigned int)v47;
        }
        if ( v17 && v17 != 234 || (unsigned int)v35 <= 0x7FFF0000 )
        {
          if ( v17 && v17 != 234 || HIDWORD(v35) <= 0x7FFF0000 )
          {
            if ( v17 )
              goto LABEL_16;
            LODWORD(v38) = 0;
            if ( (unsigned __int8)sub_1800B2770(v23, v31)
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
          v17 = 13;
          v32 = 13;
        }
        else
        {
          v17 = 13;
          v32 = 13;
        }
      }
      else
      {
        v17 = 13;
        v32 = 13;
      }
    }
    else
    {
      v17 = 13;
      v32 = 13;
    }
  }
LABEL_35:
  v38 = v43;
  if ( v43 )
    sub_18006DA88(&v38);
  v25 = v44[0];
  if ( v44[0] )
  {
    RtlAcquireSRWLockExclusive(&stru_180383C50);
    if ( (*(_DWORD *)(v25 + 8))-- == 1 )
    {
      v29 = *(_QWORD **)(v25 + 16);
      v30 = v29[1];
      if ( v25 != v30 || *(_QWORD *)v25 != *v29 )
      {
        v14 = (HKEY *)v25;
        *(_QWORD *)(*(_QWORD *)(v25 + 16) + 8LL) = sub_180076BB4(v30, v25);
      }
    }
    RtlReleaseSRWLockExclusive(&stru_180383C50);
    if ( v14 )
    {
      RegCloseKey(*v14);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      return v32;
    }
  }
  return v17;
}
