/*
 * XREFs of RegEnumValueW @ 0x18002CE20
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180017A7C (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     DeleteAllKeyValues @ 0x18005EB7C (DeleteAllKeyValues.c)
 *     SHRegEnumUSValueW @ 0x1800829B0 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x1800AC9D8 (DuplicateKey.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x18002D320 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x18006D978 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x180076AA4 (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

LSTATUS __stdcall RegEnumValueW(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpValueName,
        LPDWORD lpcchValueName,
        LPDWORD lpReserved,
        LPDWORD lpType,
        LPBYTE lpData,
        LPDWORD lpcbData)
{
  HKEY *v10; // rsi
  PVOID Heap; // rdi
  LPBYTE v12; // r15
  LPDWORD v13; // r13
  __int64 v14; // rdx
  LSTATUS v15; // ebx
  __int64 v16; // rcx
  DWORD v17; // r14d
  unsigned __int64 v18; // r12
  unsigned int v19; // edx
  DWORD v20; // r8d
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // r12
  LSTATUS v25; // eax
  unsigned int v26; // ecx
  __int64 v27; // rdi
  _QWORD *v29; // rax
  __int64 v30; // rcx
  LSTATUS v32; // [rsp+40h] [rbp-78h]
  DWORD v33; // [rsp+44h] [rbp-74h] BYREF
  __int64 v34; // [rsp+48h] [rbp-70h] BYREF
  int v35; // [rsp+50h] [rbp-68h] BYREF
  PVOID v36; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int16 v37; // [rsp+60h] [rbp-58h] BYREF
  __int16 v38; // [rsp+62h] [rbp-56h]
  LPWSTR v39; // [rsp+68h] [rbp-50h]
  void *v40; // [rsp+70h] [rbp-48h] BYREF
  __int64 v41[8]; // [rsp+78h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  DWORD v43; // [rsp+C8h] [rbp+10h]
  LPDWORD v44; // [rsp+D8h] [rbp+20h]

  v44 = lpcchValueName;
  v43 = dwIndex;
  KeyHandle = hKey;
  v10 = 0LL;
  v40 = 0LL;
  Heap = 0LL;
  v41[0] = 0LL;
  if ( lpReserved )
    return 87;
  v12 = lpData;
  v13 = lpcbData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !lpValueName )
    return 87;
  v15 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v40, v41);
  v32 = v15;
  if ( v15 )
    goto LABEL_52;
  v37 = 0;
  v16 = *lpcchValueName;
  if ( (*lpcchValueName & 0x7FFFFFFF) <= 0x7FFF )
  {
    LOWORD(v16) = 2 * v16;
    v38 = v16;
  }
  else
  {
    v38 = -2;
  }
  v39 = lpValueName;
  LODWORD(v34) = 0;
  v33 = 0;
  if ( v13 )
    v17 = *v13;
  else
    v17 = 0;
  HIDWORD(v34) = v17;
  LODWORD(lpReserved) = v17;
  v18 = (unsigned __int64)KeyHandle;
  if ( ((unsigned __int8)KeyHandle & 1) == 0 )
  {
    v15 = LocalBaseRegEnumValue(KeyHandle, v12, (__int64)&lpReserved, (__int64)&v34);
    v32 = v15;
LABEL_15:
    v19 = (unsigned int)lpReserved;
    goto LABEL_16;
  }
  if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v16, v14) )
    goto LABEL_15;
  v35 = 0;
  v24 = v18 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v23, v22)
    && !(unsigned int)BaseRegGetVersion(v24, &v35)
    && (unsigned int)(v35 - 5) > 5 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
    v36 = Heap;
    if ( !Heap )
    {
      v15 = 8;
LABEL_51:
      v32 = v15;
LABEL_52:
      if ( Heap )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v15 = v32;
      }
      goto LABEL_54;
    }
    v25 = RemoteRegEnumValueWrapper(v24, v43, &v37, &v33, Heap, &lpReserved, &v34);
    v32 = v25;
    if ( v25 && v25 != 234 )
    {
      v26 = (unsigned int)lpReserved;
LABEL_34:
      if ( !v25 )
      {
        if ( (v33 - 1 <= 1 || v33 == 7) && v26 >= 2 )
        {
          v26 -= 2;
          LODWORD(lpReserved) = v26;
        }
        if ( v26 > v17 )
          v32 = 13;
        else
          memcpy_0(v12, Heap, v26);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v15 = v32;
      goto LABEL_15;
    }
    v26 = (unsigned int)lpReserved;
    if ( (unsigned int)lpReserved <= 0x7FFF0000 )
      goto LABEL_34;
LABEL_50:
    v15 = 13;
    goto LABEL_51;
  }
  v15 = RemoteRegEnumValueWrapper(v24, v43, &v37, &v33, v12, &lpReserved, &v34);
  v32 = v15;
  if ( !v15 || v15 == 234 )
  {
    v19 = (unsigned int)lpReserved;
    if ( (unsigned int)lpReserved > 0x7FFF0000 )
      goto LABEL_50;
  }
  else
  {
    v19 = (unsigned int)lpReserved;
  }
  if ( v15 )
  {
LABEL_64:
    v20 = v33;
    goto LABEL_65;
  }
  if ( v12 && v19 > v17 )
    goto LABEL_50;
LABEL_16:
  if ( v15 || !v12 )
    goto LABEL_64;
  v20 = v33;
  if ( (v33 - 1 <= 1 || v33 == 7) && v19 > 2 )
  {
    v21 = v19 >> 1;
    if ( *(_WORD *)&v12[2 * (unsigned int)(v21 - 1)] )
    {
      if ( (unsigned __int64)v19 + 2 <= v17 )
        *(_WORD *)&v12[2 * v21] = 0;
    }
  }
LABEL_65:
  if ( v37 >= 2u )
    *v44 = (v37 >> 1) - 1;
  if ( v13 )
    *v13 = v19;
  Heap = 0LL;
  if ( !lpType )
    goto LABEL_52;
  *lpType = v20;
LABEL_54:
  v36 = v40;
  if ( v40 )
    BaseRegCloseKeyInternal(&v36);
  v27 = v41[0];
  if ( v41[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v27 + 8))-- == 1 )
    {
      v29 = *(_QWORD **)(v27 + 16);
      v30 = v29[1];
      if ( v27 != v30 || *(_QWORD *)v27 != *v29 )
      {
        v10 = (HKEY *)v27;
        *(_QWORD *)(*(_QWORD *)(v27 + 16) + 8LL) = RemoveUnitFromList(v30, v27);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v32;
    }
  }
  return v15;
}
