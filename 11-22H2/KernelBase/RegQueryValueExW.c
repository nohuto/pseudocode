/*
 * XREFs of RegQueryValueExW @ 0x18002FD60
 * Callers:
 *     sub_180008EA0 @ 0x180008EA0 (sub_180008EA0.c)
 *     sub_18000B3AC @ 0x18000B3AC (sub_18000B3AC.c)
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     sub_18000F8D0 @ 0x18000F8D0 (sub_18000F8D0.c)
 *     sub_18001C324 @ 0x18001C324 (sub_18001C324.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 *     sub_18002BF94 @ 0x18002BF94 (sub_18002BF94.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     sub_180057AF4 @ 0x180057AF4 (sub_180057AF4.c)
 *     GetPackageVolumeSisPath @ 0x180061AD0 (GetPackageVolumeSisPath.c)
 *     sub_1800870D4 @ 0x1800870D4 (sub_1800870D4.c)
 *     sub_1800874AC @ 0x1800874AC (sub_1800874AC.c)
 *     IsInternetESCEnabled @ 0x18008A750 (IsInternetESCEnabled.c)
 *     IncrementPackageStatusVersion_0 @ 0x1800A9A2C (IncrementPackageStatusVersion_0.c)
 *     AddExtensionProgId @ 0x1800AA820 (AddExtensionProgId.c)
 *     sub_1800F10E4 @ 0x1800F10E4 (sub_1800F10E4.c)
 *     sub_1800F24DC @ 0x1800F24DC (sub_1800F24DC.c)
 *     sub_1800FD97A @ 0x1800FD97A (sub_1800FD97A.c)
 *     sub_18015EB78 @ 0x18015EB78 (sub_18015EB78.c)
 *     sub_180164808 @ 0x180164808 (sub_180164808.c)
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     sub_180030480 @ 0x180030480 (sub_180030480.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 */

LSTATUS __stdcall RegQueryValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v8; // rsi
  LPBYTE v9; // r15
  LPDWORD v10; // r14
  ULONG v11; // ebx
  int inited; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  DWORD v15; // edi
  unsigned __int64 v16; // r12
  unsigned int v17; // edx
  DWORD v18; // r8d
  __int64 v19; // r9
  __int64 v20; // rdi
  _QWORD *v22; // rax
  __int64 v23; // rcx
  LSTATUS v25; // [rsp+30h] [rbp-78h]
  DWORD v26; // [rsp+34h] [rbp-74h] BYREF
  __int64 v27; // [rsp+38h] [rbp-70h] BYREF
  __int64 v28; // [rsp+40h] [rbp-68h] BYREF
  __int64 v29; // [rsp+48h] [rbp-60h] BYREF
  __int64 v30; // [rsp+50h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+18h] BYREF
  LPDWORD v34; // [rsp+C8h] [rbp+20h]

  v34 = lpType;
  KeyHandle = hKey;
  v8 = 0LL;
  v26 = 0;
  v29 = 0LL;
  v30 = 0LL;
  if ( lpReserved )
    return 87;
  v9 = lpData;
  v10 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  v11 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v29, &v30);
  v25 = v11;
  if ( !v11 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      v25 = v11;
      goto LABEL_36;
    }
    DestinationString.Length += 2;
    LODWORD(v27) = 0;
    if ( v10 )
      v15 = *v10;
    else
      v15 = 0;
    LODWORD(v28) = v15;
    LODWORD(v33) = v15;
    v16 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)sub_1800B2770(v14, v13) )
      {
        v11 = RemoteRegQueryValueWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v26, v9, &v33, &v27);
        v25 = v11;
        if ( !v11 || v11 == 234 )
        {
          v17 = v33;
          if ( (unsigned int)v33 > 0x7FFF0000 )
          {
            v11 = 13;
            v25 = 13;
            goto LABEL_36;
          }
        }
        else
        {
          v17 = v33;
        }
        if ( v11 )
          goto LABEL_31;
        if ( v9 && v17 > v15 )
        {
          v11 = 13;
          v25 = 13;
          goto LABEL_36;
        }
LABEL_13:
        if ( !v11 && v9 )
        {
          v18 = v26;
          if ( (v26 - 1 <= 1 || v26 == 7) && v17 > 2 )
          {
            v19 = v17 >> 1;
            if ( *(_WORD *)&v9[2 * (unsigned int)(v19 - 1)] )
            {
              if ( (unsigned __int64)v17 + 2 <= v15 )
                *(_WORD *)&v9[2 * v19] = 0;
            }
          }
          goto LABEL_32;
        }
LABEL_31:
        v18 = v26;
LABEL_32:
        if ( v10 )
          *v10 = v17;
        if ( lpType )
          *lpType = v18;
        goto LABEL_36;
      }
    }
    else
    {
      v11 = sub_180030480(KeyHandle, &DestinationString, (__int64)&v33, (__int64)&v27);
      v25 = v11;
    }
    v17 = v33;
    goto LABEL_13;
  }
LABEL_36:
  v28 = v29;
  if ( v29 )
    sub_18006DA88(&v28);
  v20 = v30;
  if ( v30 )
  {
    RtlAcquireSRWLockExclusive(&stru_180383C50);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v22 = *(_QWORD **)(v20 + 16);
      v23 = v22[1];
      if ( v20 != v23 || *(_QWORD *)v20 != *v22 )
      {
        v8 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = sub_180076BB4(v23, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&stru_180383C50);
    if ( v8 )
    {
      RegCloseKey(*v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v25;
    }
  }
  return v11;
}
