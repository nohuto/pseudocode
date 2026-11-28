/*
 * XREFs of RegEnumKeyExW @ 0x18002EC50
 * Callers:
 *     sub_180018270 @ 0x180018270 (sub_180018270.c)
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 *     SHRegEnumUSKeyW @ 0x180079A00 (SHRegEnumUSKeyW.c)
 *     sub_1800870D4 @ 0x1800870D4 (sub_1800870D4.c)
 *     sub_1800A8E10 @ 0x1800A8E10 (sub_1800A8E10.c)
 *     RegCopyTreeW @ 0x1800AC870 (RegCopyTreeW.c)
 *     sub_1800D9310 @ 0x1800D9310 (sub_1800D9310.c)
 *     sub_18016F518 @ 0x18016F518 (sub_18016F518.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 */

LSTATUS __stdcall RegEnumKeyExW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  HKEY *v10; // rbx
  LPWSTR v11; // r14
  LPDWORD v12; // r13
  LSTATUS v13; // edi
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r14
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // dx
  bool v19; // cf
  unsigned __int16 v20; // r8
  __int64 v21; // rsi
  _QWORD *v24; // rax
  __int64 v25; // rcx
  LSTATUS v26; // [rsp+30h] [rbp-78h]
  DWORD *v27; // [rsp+38h] [rbp-70h] BYREF
  __int64 v28; // [rsp+40h] [rbp-68h] BYREF
  int v29; // [rsp+48h] [rbp-60h] BYREF
  LPWSTR v30; // [rsp+50h] [rbp-58h]
  unsigned __int16 v31; // [rsp+58h] [rbp-50h] BYREF
  __int16 v32; // [rsp+5Ah] [rbp-4Eh]
  LPWSTR v33; // [rsp+60h] [rbp-48h]
  HANDLE KeyHandle; // [rsp+B0h] [rbp+8h] BYREF
  DWORD v35; // [rsp+B8h] [rbp+10h]
  LPDWORD v36; // [rsp+C8h] [rbp+20h]

  v36 = lpcchName;
  v35 = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpClass;
  v12 = lpcchClass;
  if ( lpClass )
  {
    if ( !lpcchClass )
      return 87;
  }
  if ( !lpcchName )
    return 87;
  v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v27, &v28);
  v26 = v13;
  if ( !v13 )
  {
    v31 = 0;
    v14 = *lpcchName;
    v15 = v14 & 0xFFFFFFFF7FFFFFFFuLL;
    if ( ((unsigned int)v14 & 0x7FFFFFFF) > 0x7FFF )
    {
      v32 = -2;
    }
    else
    {
      LOWORD(v14) = 2 * v14;
      v32 = v14;
    }
    v33 = lpName;
    if ( v11 )
    {
      LOWORD(v29) = 0;
      HIWORD(v29) = 2 * *(_WORD *)v12;
      v30 = v11;
    }
    else
    {
      v29 = 0;
      v30 = 0LL;
    }
    v16 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)sub_1800B2770(v15, v14) )
      {
        v13 = RemoteRegEnumKeyWrapper(v16 & 0xFFFFFFFFFFFFFFFEuLL, v35, &v31, &v29, lpftLastWriteTime);
        v26 = v13;
      }
    }
    else
    {
      v13 = sub_180031090(KeyHandle, (__int64)lpftLastWriteTime);
      v26 = v13;
    }
    v17 = v31;
    if ( v31 >= 2u )
    {
      v17 = v31 - 2;
      v31 -= 2;
    }
    v18 = v29;
    v19 = (unsigned __int16)v29 < 2u;
    if ( (unsigned __int16)v29 >= 2u )
      LOWORD(v29) = v29 - 2;
    v20 = v18 - 2;
    if ( v19 )
      v20 = v18;
    if ( !v13 )
      *lpcchName = v17 >> 1;
    if ( v12 )
      *v12 = v20 >> 1;
  }
  lpReserved = v27;
  if ( v27 )
    sub_18006DA88(&lpReserved);
  v21 = v28;
  if ( v28 )
  {
    RtlAcquireSRWLockExclusive(&stru_180383C50);
    if ( (*(_DWORD *)(v21 + 8))-- == 1 )
    {
      v24 = *(_QWORD **)(v21 + 16);
      v25 = v24[1];
      if ( v21 != v25 || *(_QWORD *)v21 != *v24 )
      {
        v10 = (HKEY *)v21;
        *(_QWORD *)(*(_QWORD *)(v21 + 16) + 8LL) = sub_180076BB4(v25, v21);
      }
    }
    RtlReleaseSRWLockExclusive(&stru_180383C50);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v26;
    }
  }
  return v13;
}
