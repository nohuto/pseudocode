/*
 * XREFs of sub_180153874 @ 0x180153874
 * Callers:
 *     sub_1801540B4 @ 0x1801540B4 (sub_1801540B4.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001CB90 @ 0x18001CB90 (sub_18001CB90.c)
 *     GetSystemMetadataPathForPackageFamily_0 @ 0x180162B4C (GetSystemMetadataPathForPackageFamily_0.c)
 */

__int64 __fastcall sub_180153874(__int64 a1)
{
  int SystemMetadataPathForPackageFamily_0; // eax
  unsigned int v3; // ebx
  int v4; // edx
  PVOID v6; // rax
  void **v7; // rbx
  PVOID v8; // rsi
  void *v9; // r8
  void **v10; // rcx
  int v11; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  SystemMetadataPathForPackageFamily_0 = GetSystemMetadataPathForPackageFamily_0(*(void **)(*(_QWORD *)a1 + 24LL));
  v3 = SystemMetadataPathForPackageFamily_0;
  if ( SystemMetadataPathForPackageFamily_0 > 0 )
    v3 = (unsigned __int16)SystemMetadataPathForPackageFamily_0 | 0x80070000;
  if ( (v3 & 0x80000000) == 0 )
  {
    v3 = -2147023537;
    v4 = 1698;
LABEL_5:
    sub_180015A00(
      (int)retaddr,
      v4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v3,
      "GetSystemMetadataPathForPackageFamily");
    return v3;
  }
  if ( v3 != -2147024774 )
  {
    v4 = 1700;
    goto LABEL_5;
  }
  v6 = sub_18001CB90(**(unsigned int **)(a1 + 8));
  v7 = *(void ***)(a1 + 16);
  v8 = v6;
  v9 = *v7;
  if ( *v7 != v6 )
  {
    v10 = *(void ***)(a1 + 16);
    if ( v9 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      v10 = *(void ***)(a1 + 16);
    }
    *v7 = v8;
    v9 = *v10;
  }
  if ( !v9 )
  {
    v3 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      1703,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "Allocate %u",
      **(_DWORD **)(a1 + 8));
    return v3;
  }
  v11 = GetSystemMetadataPathForPackageFamily_0(*(void **)(*(_QWORD *)a1 + 24LL));
  if ( v11 )
    return sub_180015AB8(
             (int)retaddr,
             1706,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             v11,
             "GetSystemMetadataPathForPackageFamily %u",
             **(_DWORD **)(a1 + 8));
  else
    return 0LL;
}
