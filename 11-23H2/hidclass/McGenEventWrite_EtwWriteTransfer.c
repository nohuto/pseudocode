/*
 * XREFs of McGenEventWrite_EtwWriteTransfer @ 0x1C00113CC
 * Callers:
 *     McTemplateK0_EtwWriteTransfer @ 0x1C001142C (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0phhhqbr4_EtwWriteTransfer @ 0x1C0012E80 (McTemplateK0phhhqbr4_EtwWriteTransfer.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWrite_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r11
  int v6; // eax
  unsigned int v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    UserData->Ptr = (unsigned __int64)v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v6;
  return EtwWriteTransfer(*a1, a2, a3, 0LL, a4, UserData);
}
