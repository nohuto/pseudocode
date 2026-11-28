/*
 * XREFs of RegEnumValueW @ 0x1800AC0D0
 * Callers:
 *     DuplicateKey @ 0x180045F74 (DuplicateKey.c)
 *     DeleteAllKeyValues @ 0x1800AA168 (DeleteAllKeyValues.c)
 *     SHRegEnumUSValueW @ 0x1800AB5A0 (SHRegEnumUSValueW.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x1800ABE6C (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEAV?$vector_nothrow@I@3@@Z @ 0x180172CE8 (-EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C310 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegEnumValueOld @ 0x1800AC310 (BaseRegEnumValueOld.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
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
  PVOID Heap; // rsi
  LPBYTE v11; // r12
  LSTATUS v12; // edi
  __int16 v13; // ax
  DWORD v14; // r15d
  unsigned __int64 v15; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r13
  int v20; // eax
  DWORD Size; // [rsp+40h] [rbp-78h] BYREF
  int Size_4; // [rsp+44h] [rbp-74h]
  DWORD v23; // [rsp+48h] [rbp-70h] BYREF
  int v24; // [rsp+4Ch] [rbp-6Ch] BYREF
  int v25; // [rsp+50h] [rbp-68h] BYREF
  __int128 v26; // [rsp+58h] [rbp-60h] BYREF
  PVOID v27; // [rsp+68h] [rbp-50h]
  __int64 v28; // [rsp+70h] [rbp-48h] BYREF
  HKEY v29; // [rsp+78h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  ULONG Index; // [rsp+C8h] [rbp+10h]
  LPDWORD v32; // [rsp+D8h] [rbp+20h]

  v32 = lpcchValueName;
  Index = dwIndex;
  KeyHandle = hKey;
  v26 = 0LL;
  v24 = 0;
  Size = 0;
  v23 = 0;
  v29 = 0LL;
  Heap = 0LL;
  v28 = 0LL;
  if ( lpReserved )
    return 87;
  v11 = lpData;
  if ( lpData )
  {
    if ( !lpcbData )
      return 87;
  }
  if ( !lpcchValueName || !lpValueName )
    return 87;
  v12 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v29, (LPWCH *)&v28);
  Size_4 = v12;
  if ( !v12 )
  {
    if ( (*lpcchValueName & 0x7FFFFFFF) > 0x7FFF )
      v13 = -2;
    else
      v13 = 2 * *(_WORD *)lpcchValueName;
    WORD1(v26) = v13;
    *((_QWORD *)&v26 + 1) = lpValueName;
    if ( lpcbData )
      v14 = *lpcbData;
    else
      v14 = 0;
    LODWORD(lpReserved) = v14;
    Size = v14;
    v15 = (unsigned __int64)KeyHandle;
    if ( ((unsigned __int8)KeyHandle & 1) == 0 )
    {
      v12 = BaseRegEnumValueOld(KeyHandle, Index, (__int64)v11, (__int64)&Size, (__int64)&v24);
      Size_4 = v12;
LABEL_13:
      if ( !v12 && v11 && (v23 - 1 <= 1 || v23 == 7) && Size > 2 )
      {
        v17 = Size >> 1;
        if ( *(_WORD *)&v11[2 * (unsigned int)(v17 - 1)] )
        {
          if ( (unsigned __int64)Size + 2 <= v14 )
            *(_WORD *)&v11[2 * v17] = 0;
        }
      }
      if ( (unsigned __int16)v26 >= 2u )
        *v32 = ((unsigned __int16)v26 >> 1) - 1;
      if ( lpcbData )
        *lpcbData = Size;
      Heap = 0LL;
      if ( lpType )
        *lpType = v23;
      goto LABEL_23;
    }
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(lpcbData) )
      goto LABEL_13;
    v25 = 0;
    v19 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v18)
      || (unsigned int)BaseRegGetVersion(v19, &v25)
      || (unsigned int)(v25 - 5) <= 5 )
    {
      v12 = RemoteRegEnumValueWrapper(v19, Index, &v26, &v23, v11, &Size, &v24);
      Size_4 = v12;
      if ( (v12 && v12 != 234 || Size <= 0x7FFF0000) && (v12 || !v11 || Size <= v14) )
        goto LABEL_13;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size + 2LL);
      v27 = Heap;
      if ( !Heap )
      {
        v12 = 8;
LABEL_40:
        Size_4 = v12;
        goto LABEL_23;
      }
      v20 = RemoteRegEnumValueWrapper(v19, Index, &v26, &v23, Heap, &Size, &v24);
      Size_4 = v20;
      if ( v20 && v20 != 234 || Size <= 0x7FFF0000 )
      {
        if ( !v20 )
        {
          if ( (v23 - 1 <= 1 || v23 == 7) && Size >= 2 )
            Size -= 2;
          if ( Size > v14 )
            Size_4 = 13;
          else
            memcpy_0(v11, Heap, Size);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        v12 = Size_4;
        goto LABEL_13;
      }
    }
    v12 = 13;
    goto LABEL_40;
  }
LABEL_23:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v12 = Size_4;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v29, v28);
  return v12;
}
