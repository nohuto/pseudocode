/*
 * XREFs of HidpFdoCreateCollectionPdos @ 0x1C0032768
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x1C000CB50 (HidpWppDumpFdo.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014650 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C001E928 (TraceLoggingNoTopLevelCollection.c)
 *     CreateOneCollectionPdo @ 0x1C00317B0 (CreateOneCollectionPdo.c)
 *     DerefDriverExt @ 0x1C0035F3C (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C003851C (RefDriverExt.c)
 */

__int64 __fastcall HidpFdoCreateCollectionPdos(__int64 a1)
{
  char v2; // r14
  __int64 v3; // r15
  int OneCollectionPdo; // edi
  __int64 v5; // rsi
  PVOID v6; // rcx
  PVOID v7; // rax
  __int64 v8; // rbp
  PVOID v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // ebp
  __int64 v12; // rdx
  int v13; // r8d
  int v14; // r9d
  __int64 Pool2; // rax
  PVOID v16; // rcx
  PVOID v17; // rcx

  v2 = 0;
  v3 = RefDriverExt(**(_QWORD **)(a1 + 8));
  if ( !v3 )
    goto LABEL_2;
  v5 = *(unsigned int *)(a1 + 168);
  v2 = 1;
  if ( !(_DWORD)v5 )
  {
    TraceLoggingNoTopLevelCollection();
LABEL_2:
    OneCollectionPdo = -1073741438;
    goto LABEL_21;
  }
  v6 = *(PVOID *)(a1 + 152);
  if ( !v6 || v6 == MmBadPointer )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      (__int64)v6,
      v5,
      *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
      (__int64)"Trying to create PDOs without a valid collection array");
    OneCollectionPdo = -1073741436;
    goto LABEL_21;
  }
  v7 = *(PVOID *)(a1 + 272);
  if ( !v7 || v7 == MmBadPointer )
  {
    v8 = *(unsigned int *)(a1 + 168);
    Pool2 = ExAllocatePool2(64LL, 8 * v5 + 16, 1130654024LL);
    *(_QWORD *)(a1 + 272) = Pool2;
    if ( !Pool2 )
    {
LABEL_19:
      OneCollectionPdo = -1073741801;
      goto LABEL_21;
    }
  }
  else
  {
    v8 = *(unsigned int *)(a1 + 168);
  }
  v9 = *(PVOID *)(a1 + 288);
  if ( !v9 || v9 == MmBadPointer )
  {
    v10 = ExAllocatePool2(64LL, 8 * v8, 1130654024LL);
    *(_QWORD *)(a1 + 288) = v10;
    if ( !v10 )
      goto LABEL_19;
  }
  v11 = 0;
  **(_DWORD **)(a1 + 272) = v5;
  do
  {
    OneCollectionPdo = CreateOneCollectionPdo(v3, a1, v11, MmBadPointer);
    if ( OneCollectionPdo < 0 )
      break;
    ++v11;
  }
  while ( v11 < (unsigned int)v5 );
  HidpWppDumpFdo(a1, v12, v13, v14);
  if ( OneCollectionPdo >= 0 )
  {
LABEL_28:
    DerefDriverExt(**(_QWORD **)(a1 + 8));
    return (unsigned int)OneCollectionPdo;
  }
LABEL_21:
  v16 = *(PVOID *)(a1 + 288);
  if ( v16 && v16 != MmBadPointer )
  {
    ExFreePoolWithTag(v16, 0);
    *(_QWORD *)(a1 + 288) = MmBadPointer;
  }
  v17 = *(PVOID *)(a1 + 272);
  if ( v17 && v17 != MmBadPointer )
  {
    ExFreePoolWithTag(v17, 0);
    *(_QWORD *)(a1 + 272) = MmBadPointer;
  }
  if ( v2 )
    goto LABEL_28;
  return (unsigned int)OneCollectionPdo;
}
