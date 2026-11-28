/*
 * XREFs of QueryRegValue @ 0x180039860
 * Callers:
 *     QueryRegDefaultSortingVersion @ 0x1800336BC (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180035FF4 (QueryRegSortVersionDll.c)
 *     _GetMUIStringFromCache @ 0x180038E20 (_GetMUIStringFromCache.c)
 *     ValidateLocaleRegistryKey @ 0x18003940C (ValidateLocaleRegistryKey.c)
 *     GetTwoDigitYearInfo @ 0x1800799CC (GetTwoDigitYearInfo.c)
 *     GetUserGeoID @ 0x18007B0A0 (GetUserGeoID.c)
 *     GetUserDefaultGeoInfo @ 0x18007B12C (GetUserDefaultGeoInfo.c)
 *     GetCPFileNameFromRegistry @ 0x1800B0D40 (GetCPFileNameFromRegistry.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x1800B689C (UnicodeOnlyLocalesAreUTF8.c)
 *     CheckGroupPolicyEnabled @ 0x180103150 (CheckGroupPolicyEnabled.c)
 *     GetMacCodePage @ 0x18010AC84 (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x18010E7F4 (GetCodePageDLLPathName.c)
 * Callees:
 *     memset_0 @ 0x1800C606F (memset_0.c)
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
  if ( v13 == a5 )
  {
    if ( v11 < 0 )
      goto LABEL_12;
    if ( v13 != 1
      || (v12[12] & 1) == 0
      && *((_DWORD *)v12 + 3) >= 2u
      && !*(_WORD *)&v12[2 * ((unsigned __int64)*((unsigned int *)v12 + 3) >> 1) - 2 + *((unsigned int *)v12 + 2)] )
    {
      return 0LL;
    }
  }
  v11 = -1073741492;
LABEL_12:
  if ( v6 && *v6 )
  {
    if ( v10 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    *v6 = 0;
  }
  return (unsigned int)v11;
}
