/*
 * XREFs of sub_1800406EC @ 0x1800406EC
 * Callers:
 *     GetUserGeoID @ 0x18001EB40 (GetUserGeoID.c)
 *     sub_18001EBC8 @ 0x18001EBC8 (sub_18001EBC8.c)
 *     sub_18003EC10 @ 0x18003EC10 (sub_18003EC10.c)
 *     _GetMUIStringFromCache @ 0x1800400D0 (_GetMUIStringFromCache.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_18006454C @ 0x18006454C (sub_18006454C.c)
 *     sub_18007954C @ 0x18007954C (sub_18007954C.c)
 *     sub_1800841B4 @ 0x1800841B4 (sub_1800841B4.c)
 *     GetCPFileNameFromRegistry @ 0x180084290 (GetCPFileNameFromRegistry.c)
 *     CheckGroupPolicyEnabled @ 0x18013D320 (CheckGroupPolicyEnabled.c)
 *     sub_1801451BC @ 0x1801451BC (sub_1801451BC.c)
 *     sub_180148C18 @ 0x180148C18 (sub_180148C18.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800406EC(HANDLE KeyHandle, const WCHAR *a2, void **a3, unsigned int a4, int a5, _DWORD *a6)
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
  memset(*a3, 0, Length);
  v11 = NtQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, *a3, Length, &ResultLength);
  if ( v11 == -2147483643 && v6 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    v10 = Heap;
    if ( !Heap )
      return 3221225495LL;
    v16 = ResultLength;
    *a3 = Heap;
    memset(Heap, 0, v16);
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
