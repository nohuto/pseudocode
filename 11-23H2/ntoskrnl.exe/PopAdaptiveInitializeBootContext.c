/*
 * XREFs of PopAdaptiveInitializeBootContext
 * Callers:
 *     PopInitializeAdpm
 * Callees:
 *     BcdCloseObject
 *     BcdGetElementData
 *     BcdOpenObject
 *     PopBcdClose
 *     PopBcdOpen
 *     PopDiagTraceAdaptiveBootOverride
 *     ZwUpdateWnfStateData
 */

NTSTATUS PopAdaptiveInitializeBootContext()
{
  int v0; // eax
  ULONG BufferSize; // [rsp+50h] [rbp+8h] BYREF
  int Buffer; // [rsp+58h] [rbp+10h] BYREF
  HANDLE BcdObjectHandle; // [rsp+60h] [rbp+18h] BYREF
  HANDLE BcdStoreHandle; // [rsp+68h] [rbp+20h] BYREF

  BcdStoreHandle = (HANDLE)-1LL;
  BcdObjectHandle = (HANDLE)-1LL;
  if ( PopBcdOpen(&BcdStoreHandle) >= 0 )
  {
    if ( BcdOpenObject(BcdStoreHandle, &GUID_CURRENT_BOOT_ENTRY, &BcdObjectHandle) >= 0 )
    {
      BufferSize = 8;
      if ( BcdGetElementData(BcdObjectHandle, 0x2500015Au, &qword_140D53290, &BufferSize) >= 0 )
      {
        PopDiagTraceAdaptiveBootOverride(qword_140D53290 & 7, (qword_140D53290 & 8) != 0);
        byte_140D53289 = 1;
        if ( (qword_140D53290 & 7) != 0 )
        {
          PopAdaptiveBootContext = 1;
        }
      }
    }
    if ( BcdObjectHandle != (HANDLE)-1LL )
    {
      BcdCloseObject(BcdObjectHandle);
    }
  }
  if ( BcdStoreHandle != (HANDLE)-1LL )
  {
    PopBcdClose(BcdStoreHandle);
  }
  v0 = 0;
  if ( PopAdaptiveBootContext )
  {
    v0 = 2;
  }
  Buffer = v0;
  return ZwUpdateWnfStateData(&WNF_PO_INITIAL_GLOBAL_USER_PRESENCE, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
