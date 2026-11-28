/*
 * XREFs of sub_180086AEC @ 0x180086AEC
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 *     AppXReleaseAppXContext @ 0x180086AC0 (AppXReleaseAppXContext.c)
 *     sub_1801661A4 @ 0x1801661A4 (sub_1801661A4.c)
 *     Callback @ 0x18016C150 (Callback.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 */

char __fastcall sub_180086AEC(volatile signed __int32 *P)
{
  signed __int32 v2; // eax
  __int64 v3; // rdi
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rdx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  if ( P )
  {
    v2 = _InterlockedExchangeAdd(P + 12, 0xFFFFFFFF);
    if ( v2 == 1 )
    {
      v3 = *(_QWORD *)P;
      if ( *(_QWORD *)P )
      {
        if ( *(_QWORD *)v3 )
          AppXFreeMemory_0(*(PVOID *)v3);
        v4 = *(void **)(v3 + 8);
        if ( v4 )
          AppXFreeMemory_0(v4);
        AppXFreeMemory_0((PVOID)v3);
      }
      v5 = (void *)*((_QWORD *)P + 1);
      if ( v5 )
        AppXFreeMemory_0(v5);
      v6 = (void *)*((_QWORD *)P + 2);
      if ( v6 )
        AppXFreeMemory_0(v6);
      v7 = (void *)*((_QWORD *)P + 3);
      if ( v7 )
        AppXFreeMemory_0(v7);
      v8 = (void *)*((_QWORD *)P + 7);
      if ( v8 )
      {
        NtClose(v8);
        *((_QWORD *)P + 7) = 0LL;
      }
      v9 = (void *)*((_QWORD *)P + 8);
      if ( v9 )
      {
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9);
        *((_QWORD *)P + 8) = 0LL;
      }
      v10 = (void *)*((_QWORD *)P + 11);
      if ( v10 )
        AppXFreeMemory_0(v10);
      v11 = (void *)*((_QWORD *)P + 4);
      if ( v11 )
        CloseHandle(v11);
      v12 = (void *)*((_QWORD *)P + 5);
      if ( v12 )
        CloseHandle(v12);
      LOBYTE(v2) = AppXFreeMemory_0((PVOID)P);
    }
  }
  return v2;
}
