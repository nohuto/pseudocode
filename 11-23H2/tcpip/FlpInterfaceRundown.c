/*
 * XREFs of FlpInterfaceRundown @ 0x1C00CAE68
 * Callers:
 *     TcpipEtwCallback @ 0x1C00CABAC (TcpipEtwCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     FlpDestroyInterface @ 0x1C01BC7E8 (FlpDestroyInterface.c)
 *     FlpGetNextInterface @ 0x1C01BCBF8 (FlpGetNextInterface.c)
 *     McTemplateK0qxqqqqqbr6qqqqz_EtwWriteTransfer @ 0x1C01BEF54 (McTemplateK0qxqqqqqbr6qqqqz_EtwWriteTransfer.c)
 */

char *FlpInterfaceRundown()
{
  _BYTE **v0; // r14
  __int64 v1; // r15
  char *result; // rax
  _BYTE *v3; // rbp
  __int64 i; // rdx
  __int64 *v5; // rdi
  _WORD *v6; // r10
  __int64 v7; // rdi
  unsigned __int8 *v8; // rsi
  _WORD v9[264]; // [rsp+80h] [rbp-258h] BYREF
  _QWORD v10[4]; // [rsp+290h] [rbp-48h] BYREF

  memset(v9, 0, 0x204uLL);
  v10[0] = &Fl48pProviderState;
  v0 = (_BYTE **)v10;
  v10[1] = &Fl68pProviderState;
  v10[2] = &Fl4tpProviderState;
  v1 = 4LL;
  result = (char *)&Fl6tpProviderState;
  v10[3] = &Fl6tpProviderState;
  do
  {
    v3 = *v0;
    if ( **v0 )
    {
      for ( i = 0LL; ; i = v7 )
      {
        result = (char *)FlpGetNextInterface(v3 + 440, i);
        v8 = (unsigned __int8 *)result;
        if ( !result )
          break;
        v5 = (__int64 *)(result + 944);
        if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL, result + 944, 8, 0, v9, 516, 20) < 0 )
        {
          v6 = &unk_1C01E56C4;
        }
        else
        {
          v6 = &v9[1];
          v9[((unsigned __int64)v9[0] >> 1) + 1] = 0;
        }
        if ( (byte_1C0222702 & 4) != 0 )
          McTemplateK0qxqqqqqbr6qqqqz_EtwWriteTransfer(
            v8[100],
            (_DWORD)v8 + 1316,
            v8[1002],
            *((_DWORD *)v8 + 238),
            *v5,
            *((_WORD *)v3 + 46),
            *((_DWORD *)v8 + 248),
            *((_DWORD *)v8 + 345),
            *((_DWORD *)v8 + 249),
            v8[1002],
            (__int64)(v8 + 1316),
            *((_DWORD *)v8 + 253),
            *((_DWORD *)v8 + 255),
            v8[100],
            v8[101],
            (__int64)v6);
        v7 = *v5;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 14, 0xFFFFFFFF) == 1 )
          FlpDestroyInterface(v8);
      }
    }
    ++v0;
    --v1;
  }
  while ( v1 );
  return result;
}
