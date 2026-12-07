/*
 * XREFs of ExCreatePool
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

NTSTATUS ExCreatePool(ULONG Flags, ULONG_PTR Tag, POOL_CREATE_EXTENDED_PARAMS *Params, HANDLE *PoolHandle)
{
  NTSTATUS v6; // ebx
  NTSTATUS v7; // eax
  _QWORD v9[14]; // [rsp+20h] [rbp-88h] BYREF

  if ( (Flags & 0xFFFFFFFC) != 0 || (Flags & 3) != 3 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v6 = 0;
  if ( !Tag )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( Params )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( !PoolHandle )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  memset(v9, 0, 0x68uLL);
  v9[1] = Tag;
  v7 = VslpEnterIumSecureMode(2u, 79, 0, (ULONGLONG)v9);
  if ( v7 < 0 )
  {
    return v7;
  }
  *PoolHandle = (HANDLE)v9[2];
  return v6;
}
