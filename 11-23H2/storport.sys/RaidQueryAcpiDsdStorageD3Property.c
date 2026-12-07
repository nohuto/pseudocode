/*
 * XREFs of RaidQueryAcpiDsdStorageD3Property
 * Callers:
 *     RaidInitializeAdapter
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidQueryAcpiDsdSynchronous
 */

char __fastcall RaidQueryAcpiDsdStorageD3Property(__int64 a1, _DWORD *a2)
{
  char v4; // di
  _DEVICE_OBJECT *v5; // rcx
  __int64 v6; // r8
  _DWORD v8[3]; // [rsp+30h] [rbp-D8h] BYREF
  __int16 v9; // [rsp+3Ch] [rbp-CCh]
  int v10; // [rsp+40h] [rbp-C8h]
  int InputBuffer; // [rsp+50h] [rbp-B8h] BYREF
  GUID v12; // [rsp+54h] [rbp-B4h]
  int v13; // [rsp+64h] [rbp-A4h]
  char v14[136]; // [rsp+68h] [rbp-A0h] BYREF

  *a2 = -1;
  v4 = 0;
  memset_0(v8, 0, 0xC0uLL);
  v5 = *(_DEVICE_OBJECT **)(a1 + 8);
  InputBuffer = 1214866753;
  v12 = GUID_STORAGE_ACPI_DSD_D3_ENABLE;
  v13 = 16;
  strcpy(v14, "StorageD3Enable");
  if ( (int)RaidQueryAcpiDsdSynchronous(v5, &InputBuffer, v6, v8) >= 0 && v8[0] == 1114596673 && v8[2] == 1 && !v9 )
  {
    v4 = 1;
    *a2 = v10;
  }
  return v4;
}
