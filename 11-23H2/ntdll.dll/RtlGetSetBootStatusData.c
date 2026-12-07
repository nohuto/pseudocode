/*
 * XREFs of RtlGetSetBootStatusData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlpGetSetBootStatusData
 */

NTSTATUS RtlGetSetBootStatusData(
        HANDLE FileHandle,
        BOOLEAN Read,
        RTL_BSD_ITEM_TYPE DataClass,
        PVOID Buffer,
        ULONG BufferSize,
        PULONG ReturnLength)
{
  _BYTE *v6; // rbx
  NTSTATUS result; // eax
  __int64 v10; // rcx
  char v11; // al
  _BYTE *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  _BYTE v15[4]; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v16; // [rsp+34h] [rbp-F4h] BYREF
  _BYTE v17[192]; // [rsp+40h] [rbp-E8h] BYREF

  v6 = Buffer;
  if ( Read )
  {
    return RtlpGetSetBootStatusData(FileHandle, 1, DataClass, Buffer, BufferSize, ReturnLength);
  }
  if ( DataClass == RtlBsdItemChecksum )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpGetSetBootStatusData(FileHandle, 1, 15, v15, 1u, 0LL);
  if ( result >= 0 )
  {
    result = RtlpGetSetBootStatusData(FileHandle, 1, DataClass, v17, 0xC0u, 0LL);
    if ( result >= 0 )
    {
      result = RtlpGetSetBootStatusData(FileHandle, 0, DataClass, v6, BufferSize, &v16);
      if ( result >= 0 )
      {
        v10 = (unsigned int)v16;
        if ( ReturnLength )
        {
          *ReturnLength = v16;
        }
        v11 = v15[0];
        if ( (_DWORD)v10 )
        {
          v12 = v17;
          v13 = v10;
          do
          {
            v11 += *v12++;
            --v13;
          }
          while ( v13 );
          v15[0] = v11;
          v14 = v10;
          do
          {
            v11 -= *v6++;
            --v14;
          }
          while ( v14 );
          v15[0] = v11;
        }
        return RtlpGetSetBootStatusData(FileHandle, 0, 15, v15, 1u, 0LL);
      }
    }
  }
  return result;
}
