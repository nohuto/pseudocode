/*
 * XREFs of TraceDxgkDevice
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 */

NTSTATUS __fastcall TraceDxgkDevice(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11)
{
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 v13; // rcx
  NTSTATUS result; // eax
  int v15; // [rsp+38h] [rbp-40h]
  int v16; // [rsp+40h] [rbp-38h]
  int v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]
  int v19; // [rsp+58h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-18h]

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400) == 0 )
      {
        return result;
      }
      v13 = a7;
      v20 = a11;
      v19 = a10;
      v18 = a9;
      v17 = a8;
      v16 = a7;
      v15 = a6;
      v12 = &EventDestroyDevice;
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400) == 0 )
      {
        return result;
      }
      v13 = a7;
      v20 = a11;
      v19 = a10;
      v18 = a9;
      v17 = a8;
      v16 = a7;
      v15 = a6;
      v12 = &EventReportDevice;
    }
  }
  else
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x400) == 0 )
    {
      return result;
    }
    v12 = &EventCreateDevice;
    v13 = a7;
    v20 = a11;
    v19 = a10;
    v18 = a9;
    v17 = a8;
    v16 = a7;
    v15 = a6;
  }
  return McTemplateK0ppqpttqpqp_EtwWriteTransfer(v13, v12, a3, a3, a2, a4, a5, v15, v16, v17, v18, v19, v20);
}
