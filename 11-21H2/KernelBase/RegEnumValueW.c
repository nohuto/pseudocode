/*
 * XREFs of RegEnumValueW @ 0x1800450E0
 * Callers:
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18000C344 (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     DeleteAllKeyValues @ 0x18006B54C (DeleteAllKeyValues.c)
 *     SHRegEnumUSValueW @ 0x180080D60 (SHRegEnumUSValueW.c)
 *     DuplicateKey @ 0x1800B4DA0 (DuplicateKey.c)
 * Callees:
 *     LocalBaseRegEnumValue @ 0x1800455E0 (LocalBaseRegEnumValue.c)
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     BaseRegCloseKeyInternal @ 0x1800708B0 (BaseRegCloseKeyInternal.c)
 *     RemoveUnitFromList @ 0x18007509C (RemoveUnitFromList.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     Feature_3866020156__private_IsEnabled @ 0x1800BE5B8 (Feature_3866020156__private_IsEnabled.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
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
  HKEY *v10; // rdi
  PVOID Heap; // rsi
  LPBYTE v12; // r15
  LPDWORD v13; // r12
  LSTATUS v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // r14d
  unsigned __int64 v17; // r13
  __int64 v18; // rcx
  unsigned __int64 v19; // r13
  LSTATUS v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // esi
  _BOOL8 v23; // rdx
  __int16 v24; // ax
  unsigned __int64 v25; // rax
  __int64 v26; // rsi
  _QWORD *v28; // rax
  __int64 v29; // rcx
  LSTATUS v31; // [rsp+40h] [rbp-78h]
  DWORD v32; // [rsp+44h] [rbp-74h] BYREF
  _DWORD v33[2]; // [rsp+48h] [rbp-70h] BYREF
  int v34; // [rsp+50h] [rbp-68h] BYREF
  PVOID v35; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int16 v36; // [rsp+60h] [rbp-58h] BYREF
  __int16 v37; // [rsp+62h] [rbp-56h]
  LPWSTR v38; // [rsp+68h] [rbp-50h]
  void *v39; // [rsp+70h] [rbp-48h] BYREF
  __int64 v40[8]; // [rsp+78h] [rbp-40h] BYREF
  HKEY v41; // [rsp+C0h] [rbp+8h] BYREF
  DWORD v42; // [rsp+C8h] [rbp+10h]
  LPDWORD v43; // [rsp+D8h] [rbp+20h]

  v43 = lpcchValueName;
  v42 = dwIndex;
  v41 = hKey;
  v10 = 0LL;
  v39 = 0LL;
  Heap = 0LL;
  v40[0] = 0LL;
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
  v14 = MapPredefinedHandleInternal(hKey, &v41, &v39, v40);
  v31 = v14;
  if ( v14 )
    goto LABEL_61;
  v36 = 0;
  v15 = *lpcchValueName;
  if ( (*lpcchValueName & 0x7FFFFFFF) <= 0x7FFF )
  {
    LOWORD(v15) = 2 * v15;
    v37 = v15;
  }
  else
  {
    v37 = -2;
  }
  v38 = lpValueName;
  v33[0] = 0;
  v32 = 0;
  if ( v13 )
    v16 = *v13;
  else
    v16 = 0;
  v33[1] = v16;
  LODWORD(lpReserved) = v16;
  v17 = (unsigned __int64)v41;
  if ( ((unsigned __int8)v41 & 1) == 0 )
  {
    v14 = LocalBaseRegEnumValue(v41, v42, &v36, &v32, v12, &lpReserved, v33);
    v31 = v14;
    goto LABEL_41;
  }
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v15) )
  {
    v34 = 0;
    v19 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v18)
      && !(unsigned int)BaseRegGetVersion(v19, &v34)
      && (unsigned int)(v34 - 5) > 5 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)lpReserved + 2LL);
      v35 = Heap;
      if ( !Heap )
      {
        v14 = 8;
LABEL_60:
        v31 = v14;
LABEL_61:
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v14 = v31;
        }
        goto LABEL_63;
      }
      v20 = RemoteRegEnumValueWrapper(v19, v42, &v36, &v32, Heap, &lpReserved, v33);
      v31 = v20;
      if ( v20 && v20 != 234 )
      {
        v21 = (unsigned int)lpReserved;
LABEL_25:
        if ( !v20 )
        {
          if ( (v32 - 1 <= 1 || v32 == 7) && v21 >= 2 )
          {
            v21 -= 2;
            LODWORD(lpReserved) = v21;
          }
          if ( v21 > v16 )
            v31 = 13;
          else
            memcpy_0(v12, Heap, v21);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v14 = v31;
        goto LABEL_41;
      }
      v21 = (unsigned int)lpReserved;
      if ( (unsigned int)lpReserved <= 0x7FFF0000 )
        goto LABEL_25;
LABEL_59:
      v14 = 13;
      goto LABEL_60;
    }
    v14 = RemoteRegEnumValueWrapper(v19, v42, &v36, &v32, v12, &lpReserved, v33);
    v31 = v14;
    if ( (!v14 || v14 == 234) && (unsigned int)lpReserved > 0x7FFF0000 )
      goto LABEL_59;
    if ( (unsigned int)Feature_3866020156__private_IsEnabled() )
    {
      if ( v14 )
        goto LABEL_53;
      if ( v12 && (unsigned int)lpReserved > v16 )
        goto LABEL_59;
    }
  }
LABEL_41:
  if ( !v14 && v12 && (v32 - 1 <= 1 || v32 == 7) && (unsigned int)lpReserved > 2 )
  {
    v22 = (unsigned int)lpReserved >> 1;
    v23 = (unsigned int)Feature_3866020156__private_IsEnabled() != 0;
    v24 = *(_WORD *)&v12[2 * v22 - 2];
    if ( v23 )
    {
      if ( !v24 )
        goto LABEL_53;
      v25 = v16;
    }
    else
    {
      if ( !v24 )
        goto LABEL_53;
      v25 = *v13;
    }
    if ( (unsigned __int64)(unsigned int)lpReserved + 2 <= v25 )
      *(_WORD *)&v12[2 * v22] = 0;
  }
LABEL_53:
  if ( v36 >= 2u )
    *v43 = (v36 >> 1) - 1;
  if ( v13 )
    *v13 = (unsigned int)lpReserved;
  Heap = 0LL;
  if ( !lpType )
    goto LABEL_61;
  *lpType = v32;
LABEL_63:
  v35 = v39;
  if ( v39 )
    BaseRegCloseKeyInternal(&v35);
  v26 = v40[0];
  if ( v40[0] )
  {
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( (*(_DWORD *)(v26 + 8))-- == 1 )
    {
      v28 = *(_QWORD **)(v26 + 16);
      v29 = v28[1];
      if ( v26 != v29 || *(_QWORD *)v26 != *v28 )
      {
        v10 = (HKEY *)v26;
        *(_QWORD *)(*(_QWORD *)(v26 + 16) + 8LL) = RemoveUnitFromList(v29, v26);
      }
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    if ( v10 )
    {
      RegCloseKey(*v10);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return v31;
    }
  }
  return v14;
}
