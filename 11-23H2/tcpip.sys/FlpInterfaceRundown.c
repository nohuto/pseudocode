/*
 * XREFs of FlpInterfaceRundown
 * Callers:
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     FlpDestroyInterface
 *     FlpGetNextInterface
 *     McTemplateK0qxqqqqqbr6qqqqz_EtwWriteTransfer
 *     memset
 */

volatile signed __int32 *FlpInterfaceRundown()
{
  volatile signed __int32 **v0; // r14
  __int64 v1; // r15
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v3; // rbp
  __int64 i; // rdx
  __int64 *v5; // rdi
  const wchar_t *v6; // r10
  __int64 v7; // rdi
  volatile signed __int32 *v8; // rsi
  __int64 v9; // [rsp+20h] [rbp-2B8h]
  __int64 v10; // [rsp+28h] [rbp-2B0h]
  __int64 v11; // [rsp+38h] [rbp-2A0h]
  __int64 v12; // [rsp+40h] [rbp-298h]
  _WORD v13[264]; // [rsp+80h] [rbp-258h] BYREF
  _QWORD v14[4]; // [rsp+290h] [rbp-48h] BYREF

  memset(v13, 0, 0x204uLL);
  v14[0] = &Fl48pProviderState;
  v0 = (volatile signed __int32 **)v14;
  v14[1] = &Fl68pProviderState;
  v14[2] = &Fl4tpProviderState;
  v1 = 4LL;
  result = (volatile signed __int32 *)&Fl6tpProviderState;
  v14[3] = &Fl6tpProviderState;
  do
  {
    v3 = *v0;
    if ( *(_BYTE *)*v0 )
    {
      for ( i = 0LL; ; i = v7 )
      {
        result = FlpGetNextInterface(v3 + 110, i);
        v8 = result;
        if ( !result )
        {
          break;
        }
        LODWORD(v12) = 20;
        LODWORD(v11) = 516;
        v5 = (__int64 *)(result + 236);
        LODWORD(v10) = 0;
        LODWORD(v9) = 8;
        if ( (int)NsiGetParameter(
                    1LL,
                    (__int64)&NPI_MS_NDIS_MODULEID,
                    0LL,
                    (__int64)(result + 236),
                    v9,
                    v10,
                    (__int64)v13,
                    v11,
                    v12) < 0 )
        {
          v6 = (const wchar_t *)&unk_1C01E56C4;
        }
        else
        {
          v6 = &v13[1];
          v13[((unsigned __int64)v13[0] >> 1) + 1] = 0;
        }
        if ( (unk_1C0222702 & 4) != 0 )
        {
          McTemplateK0qxqqqqqbr6qqqqz_EtwWriteTransfer(
            *((unsigned __int8 *)v8 + 100),
            (__int64)(v8 + 329),
            *((unsigned __int8 *)v8 + 1002),
            *((_DWORD *)v8 + 238),
            *v5,
            *((_WORD *)v3 + 46),
            *((_DWORD *)v8 + 248),
            *((_DWORD *)v8 + 345),
            *((_DWORD *)v8 + 249),
            *((unsigned __int8 *)v8 + 1002),
            (__int64)(v8 + 329),
            *((_DWORD *)v8 + 253),
            *((_DWORD *)v8 + 255),
            *((_BYTE *)v8 + 100),
            *((_BYTE *)v8 + 101),
            v6);
        }
        v7 = *v5;
        if ( _InterlockedExchangeAdd(v8 + 14, 0xFFFFFFFF) == 1 )
        {
          FlpDestroyInterface((char *)v8);
        }
      }
    }
    ++v0;
    --v1;
  }
  while ( v1 );
  return result;
}
