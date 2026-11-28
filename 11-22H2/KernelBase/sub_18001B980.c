/*
 * XREFs of sub_18001B980 @ 0x18001B980
 * Callers:
 *     sub_18001B918 @ 0x18001B918 (sub_18001B918.c)
 * Callees:
 *     AppContainerLookupMoniker @ 0x18000DA60 (AppContainerLookupMoniker.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001BC58 @ 0x18001BC58 (sub_18001BC58.c)
 *     sub_18001BCBC @ 0x18001BCBC (sub_18001BCBC.c)
 *     sub_18001BD04 @ 0x18001BD04 (sub_18001BD04.c)
 *     PackageNameAndPublisherIdFromFamilyName_0 @ 0x18001F110 (PackageNameAndPublisherIdFromFamilyName_0.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 */

__int64 __fastcall sub_18001B980(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rcx
  int v4; // ebx
  PVOID Heap; // rax
  __int64 v6; // rdi
  _QWORD *v7; // r12
  __int64 v8; // rcx
  int v9; // esi
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // esi
  LONG v13; // eax
  LONG v14; // eax
  UINT32 packagePublisherIdLength; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 packageNameLength; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v21[80]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packageName[56]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+158h] [rbp+58h]

  v1 = *(_QWORD **)a1;
  v19 = 0LL;
  packageNameLength = 0;
  packagePublisherIdLength = 0;
  v3 = *v1;
  v18 = 0LL;
  v4 = sub_180027FE4(v3, 65LL, &v18);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      197,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "StringCchLengthW");
    return (unsigned int)v4;
  }
  if ( v18 > 0x40 )
  {
    v4 = -2147024809;
    sub_180015A00(
      (int)retaddr,
      199,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024809,
      "StringCchLengthW %u",
      v18);
    return (unsigned int)v4;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( Heap )
    Heap = (PVOID)sub_18001BC58(Heap);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(a1 + 16);
  *(_QWORD *)v6 = Heap;
  if ( !Heap )
  {
    v4 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      203,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "Package %ws userSid %ws",
      *v1,
      *v7);
    return (unsigned int)v4;
  }
  v4 = sub_180027FE4(*v7, 0x7FFFFFFFLL, &v19);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      204,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "StringCchLengthW");
    return (unsigned int)v4;
  }
  *(_QWORD *)(*(_QWORD *)v6 + 16LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v19 + 2);
  v8 = *(_QWORD *)(*(_QWORD *)v6 + 16LL);
  if ( !v8 )
  {
    v4 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      208,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "RtlAllocateHeap %u",
      v19);
    return (unsigned int)v4;
  }
  v9 = v19;
  v4 = sub_180022D30(v8, v19 + 1, *v7);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      211,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "StringCchCopyW %u",
      v9);
    return (unsigned int)v4;
  }
  v10 = v18;
  *(_DWORD *)(*(_QWORD *)v6 + 52LL) = v9;
  *(_QWORD *)(*(_QWORD *)v6 + 24LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v10 + 2);
  v11 = *(_QWORD *)(*(_QWORD *)v6 + 24LL);
  if ( !v11 )
  {
    v4 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      219,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "RtlAllocateHeap %u",
      v18);
    return (unsigned int)v4;
  }
  v12 = v18;
  v4 = sub_180022D30(v11, v18 + 1, *v1);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      223,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "StringCchCopyW %ws %u",
      *v1,
      v12);
    return (unsigned int)v4;
  }
  *(_DWORD *)(*(_QWORD *)v6 + 32LL) = v12;
  v13 = PackageNameAndPublisherIdFromFamilyName_0(
          *(PCWSTR *)(*(_QWORD *)v6 + 24LL),
          &packageNameLength,
          0LL,
          &packagePublisherIdLength,
          0LL);
  v4 = v13;
  if ( !v13 )
  {
    v4 = -2147418113;
    sub_180015A00(
      (int)retaddr,
      234,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147418113,
      "PackageNameAndPublisherIdFromFamilyName %u",
      v12);
    return (unsigned int)v4;
  }
  if ( v13 != 122 )
  {
    if ( v13 > 0 )
      v4 = (unsigned __int16)v13 | 0x80070000;
    if ( v4 < 0 )
      sub_180015A00(
        (int)retaddr,
        237,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v4,
        "PackageNameAndPublisherIdFromFamilyName %u",
        v12);
    return (unsigned int)v4;
  }
  if ( packageNameLength > 0x33 )
  {
    v4 = -2147418113;
    sub_180015A00(
      (int)retaddr,
      241,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147418113,
      "size %u",
      v12);
    return (unsigned int)v4;
  }
  *(_QWORD *)(*(_QWORD *)v6 + 40LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * packagePublisherIdLength);
  if ( !*(_QWORD *)(*(_QWORD *)v6 + 40LL) )
  {
    v4 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      244,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "RtlAllocateHeap %u",
      packagePublisherIdLength);
    return (unsigned int)v4;
  }
  v14 = PackageNameAndPublisherIdFromFamilyName_0(
          *(PCWSTR *)(*(_QWORD *)v6 + 24LL),
          &packageNameLength,
          packageName,
          &packagePublisherIdLength,
          *(PWSTR *)(*(_QWORD *)v6 + 40LL));
  if ( v14 )
    return sub_180015AB8(
             (int)retaddr,
             248,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v14,
             "PackageNameAndPublisherIdFromFamilyName %u publisherSize %u",
             packageNameLength,
             packagePublisherIdLength);
  *(_DWORD *)(*(_QWORD *)v6 + 48LL) = packagePublisherIdLength - 1;
  hObject = 0LL;
  v4 = sub_18001BCBC(&hObject);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      257,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "GetEffectiveToken %ls %ls",
      *v7,
      *v1);
LABEL_25:
    sub_1800B6CD4(&hObject);
    return (unsigned int)v4;
  }
  v4 = sub_18001BD04(hObject);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      264,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "GetAppContainerSid %u",
      *(_DWORD *)(*(_QWORD *)v6 + 48LL));
    goto LABEL_25;
  }
  if ( (_DWORD)v18 == 1 )
  {
    **(_DWORD **)v6 = 1;
    v4 = AppContainerLookupMoniker((__int64)v21, (_QWORD *)(*(_QWORD *)v6 + 8LL));
    if ( v4 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        274,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v4,
        "AppContainerLookupMoniker %u %u",
        1,
        *(_DWORD *)(*(_QWORD *)v6 + 48LL));
      goto LABEL_25;
    }
  }
  ***(_QWORD ***)(a1 + 24) = *(_QWORD *)v6;
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
