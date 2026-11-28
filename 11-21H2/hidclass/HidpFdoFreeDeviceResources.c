/*
 * XREFs of HidpFdoFreeDeviceResources @ 0x1C0032A6C
 * Callers:
 *     HidpCleanUpFdo @ 0x1C003A920 (HidpCleanUpFdo.c)
 * Callees:
 *     HidpFdoFreeCollectionResources @ 0x1C0032988 (HidpFdoFreeCollectionResources.c)
 */

void __fastcall HidpFdoFreeDeviceResources(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  PVOID v5; // rcx
  unsigned int i; // edi
  PVOID v7; // rcx
  PVOID v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx

  v5 = *(PVOID *)(a1 + 152);
  if ( v5 )
  {
    if ( v5 != MmBadPointer )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 168); ++i )
        HidpFdoFreeCollectionResources(a1, i, a3, a4);
    }
  }
  if ( *(_BYTE *)(a1 + 224) )
    HidP_FreeCollectionDescription((PHIDP_DEVICE_DESC)(a1 + 160));
  *(_DWORD *)(a1 + 168) = 0;
  v7 = *(PVOID *)(a1 + 136);
  if ( v7 && v7 != MmBadPointer )
    ExFreePoolWithTag(v7, 0);
  v8 = *(PVOID *)(a1 + 152);
  *(_QWORD *)(a1 + 136) = MmBadPointer;
  if ( v8 && v8 != MmBadPointer )
    ExFreePoolWithTag(v8, 0);
  *(_QWORD *)(a1 + 152) = MmBadPointer;
  v9 = *(void **)(a1 + 16);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v10 = *(void **)(a1 + 32);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v11 = *(void **)(a1 + 48);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v12 = *(void **)(a1 + 64);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v13 = *(void **)(a1 + 80);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
}
