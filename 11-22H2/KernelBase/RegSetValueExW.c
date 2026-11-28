/*
 * XREFs of RegSetValueExW @ 0x18002C370
 * Callers:
 *     sub_18000D928 @ 0x18000D928 (sub_18000D928.c)
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     RegSetKeyValueW @ 0x180077790 (RegSetKeyValueW.c)
 *     SHRegWriteUSValueW @ 0x18007CB70 (SHRegWriteUSValueW.c)
 *     sub_1800A7188 @ 0x1800A7188 (sub_1800A7188.c)
 *     sub_1800A7214 @ 0x1800A7214 (sub_1800A7214.c)
 *     IncrementPackageStatusVersion_0 @ 0x1800A9A2C (IncrementPackageStatusVersion_0.c)
 *     sub_1800A9F74 @ 0x1800A9F74 (sub_1800A9F74.c)
 *     sub_1800AABE4 @ 0x1800AABE4 (sub_1800AABE4.c)
 *     sub_1800ACAE8 @ 0x1800ACAE8 (sub_1800ACAE8.c)
 *     sub_1801544FC @ 0x1801544FC (sub_1801544FC.c)
 *     sub_180154654 @ 0x180154654 (sub_180154654.c)
 *     sub_180155474 @ 0x180155474 (sub_180155474.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 *     sub_1801628A0 @ 0x1801628A0 (sub_1801628A0.c)
 * Callees:
 *     sub_18002C5D4 @ 0x18002C5D4 (sub_18002C5D4.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

LSTATUS __stdcall RegSetValueExW(
        HKEY hKey,
        LPCWSTR lpValueName,
        DWORD Reserved,
        DWORD dwType,
        const BYTE *lpData,
        DWORD cbData)
{
  BYTE *v10; // rdi
  ULONG v11; // r15d
  DWORD v12; // edx
  const BYTE *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  int inited; // eax
  unsigned __int64 v17; // r14
  ULONG v18; // eax
  HKEY *v19; // rsi
  __int64 v20; // rdi
  unsigned __int64 v22; // r8
  BYTE *Heap; // rax
  _QWORD *v25; // rax
  __int64 v26; // rcx
  LSTATUS v27; // [rsp+30h] [rbp-68h]
  __int64 Size; // [rsp+38h] [rbp-60h]
  void *v29; // [rsp+48h] [rbp-50h] BYREF
  __int64 v30; // [rsp+50h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+8h] BYREF

  KeyHandle = hKey;
  v29 = 0LL;
  v30 = 0LL;
  v10 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  if ( ((unsigned __int64)(hKey + 536870892) & 0xFFFFFFFFFFFFFFEFuLL) == 0 )
  {
    if ( (unsigned __int8)sub_1800B2770() )
      return PerfRegSetValue(hKey, lpValueName, Reserved, dwType, lpData, cbData);
    return 6;
  }
  if ( Reserved )
    return 87;
  v27 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v29, &v30);
  if ( v27 )
    goto LABEL_19;
  v11 = cbData;
  v12 = cbData >> 1;
  if ( (cbData & 1) == 0 && (dwType - 1 <= 1 || dwType == 7) )
  {
    v13 = lpData;
    if ( lpData )
    {
      if ( v12 )
      {
        v22 = (unsigned __int64)&lpData[2 * v12 - 2];
        if ( *(_WORD *)v22 )
        {
          Size = 2LL * v12;
          if ( ((v22 ^ (unsigned __int64)&lpData[Size]) & 0xFFFFFFFFFFFFF000uLL) == 0 && !*(_WORD *)&lpData[Size] )
          {
            Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbData + 2LL);
            v10 = Heap;
            if ( !Heap )
            {
              v27 = 8;
              goto LABEL_19;
            }
            memcpy(Heap, v13, Size);
            *(_WORD *)&v10[Size] = 0;
            v11 += 2;
            v13 = v10;
          }
        }
      }
    }
  }
  else
  {
    v13 = lpData;
  }
  if ( lpValueName )
  {
    v14 = -1LL;
    v15 = -1LL;
    do
      ++v15;
    while ( lpValueName[v15] );
    if ( (unsigned __int64)(2 * v15) > 0xFFFF )
    {
      v27 = 87;
      goto LABEL_19;
    }
    do
      ++v14;
    while ( lpValueName[v14] );
    DestinationString.Length = 2 * v14;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, lpValueName);
  if ( inited < 0 )
  {
    v18 = RtlNtStatusToDosError(inited);
  }
  else
  {
    DestinationString.Length += 2;
    v17 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      if ( (unsigned __int8)sub_1800B2770() )
        v27 = BaseRegSetValue(v17 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, dwType, v13, v11);
      goto LABEL_19;
    }
    v18 = sub_18002C5D4(KeyHandle, &DestinationString, v11);
  }
  v27 = v18;
LABEL_19:
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  KeyHandle = v29;
  v19 = 0LL;
  if ( v29 )
    sub_18006DA88(&KeyHandle);
  v20 = v30;
  if ( v30 )
  {
    RtlAcquireSRWLockExclusive(&stru_180383C50);
    if ( (*(_DWORD *)(v20 + 8))-- == 1 )
    {
      v25 = *(_QWORD **)(v20 + 16);
      v26 = v25[1];
      if ( v20 != v26 || *(_QWORD *)v20 != *v25 )
      {
        v19 = (HKEY *)v20;
        *(_QWORD *)(*(_QWORD *)(v20 + 16) + 8LL) = sub_180076BB4(v26, v20);
      }
    }
    RtlReleaseSRWLockExclusive(&stru_180383C50);
    if ( v19 )
    {
      RegCloseKey(*v19);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    }
  }
  return v27;
}
