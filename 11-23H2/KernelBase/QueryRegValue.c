/*
 * XREFs of QueryRegValue @ 0x1800405DC
 * Callers:
 *     GetUserGeoID @ 0x18001EB40 (GetUserGeoID.c)
 *     GetUserDefaultGeoInfo @ 0x18001EBC8 (GetUserDefaultGeoInfo.c)
 *     QueryRegSortVersionDll @ 0x18003EC10 (QueryRegSortVersionDll.c)
 *     _GetMUIStringFromCache @ 0x18003FFC0 (_GetMUIStringFromCache.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     QueryRegDefaultSortingVersion @ 0x18006443C (QueryRegDefaultSortingVersion.c)
 *     GetTwoDigitYearInfo @ 0x18007943C (GetTwoDigitYearInfo.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x1800840A4 (UnicodeOnlyLocalesAreUTF8.c)
 *     GetCPFileNameFromRegistry @ 0x180084180 (GetCPFileNameFromRegistry.c)
 *     CheckGroupPolicyEnabled @ 0x180135C10 (CheckGroupPolicyEnabled.c)
 *     GetMacCodePage @ 0x18013DAAC (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x180141508 (GetCodePageDLLPathName.c)
 * Callees:
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall QueryRegValue(HANDLE KeyHandle, const WCHAR *a2, void **a3, unsigned int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // rdi
  size_t Length; // rbx
  void *v10; // rsi
  NTSTATUS v11; // ebx
  _BYTE *v12; // rcx
  int v13; // eax
  PVOID Heap; // rax
  size_t v16; // r8
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+78h] [rbp+20h] BYREF

  v6 = a6;
  Length = a4;
  v10 = 0LL;
  if ( a6 )
    *a6 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  memset_0(*a3, 0, Length);
  v11 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, *a3, Length, &ResultLength);
  if ( v11 == -2147483643 && v6 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    v10 = Heap;
    if ( !Heap )
      return 3221225495LL;
    v16 = ResultLength;
    *a3 = Heap;
    memset_0(Heap, 0, v16);
    v11 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, *a3, ResultLength, &ResultLength);
    *v6 = 1;
  }
  v12 = *a3;
  v13 = *((_DWORD *)*a3 + 1);
  if ( v13 != a5 )
    goto LABEL_5;
  if ( v11 >= 0 )
  {
    if ( v13 != 1
      || (v12[12] & 1) == 0
      && *((_DWORD *)v12 + 3) >= 2u
      && !*(_WORD *)&v12[2 * ((unsigned __int64)*((unsigned int *)v12 + 3) >> 1) - 2 + *((unsigned int *)v12 + 2)] )
    {
      return 0LL;
    }
LABEL_5:
    v11 = -1073741492;
  }
  if ( v6 && *v6 )
  {
    if ( v10 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    *v6 = 0;
  }
  return (unsigned int)v11;
}
