/*
 * XREFs of InetTraceSendDataCore @ 0x1C01CB25C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetTraceSendDataCore(
        __int64 a1,
        __int64 a2,
        struct _KPROCESS *a3,
        int a4,
        __int16 a5,
        char *a6,
        char *a7,
        __int16 a8,
        __int16 a9,
        unsigned int a10,
        unsigned int a11)
{
  void (__fastcall *v11)(__int64, _DWORD *, __int64, _QWORD); // r14
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  _DWORD *v16; // rdx
  unsigned int v17; // ebx
  __int128 *v18; // rcx
  __int64 v19; // rdx
  _DWORD v20[4]; // [rsp+30h] [rbp-69h] BYREF
  __int16 v21; // [rsp+40h] [rbp-59h]
  __int16 v22; // [rsp+42h] [rbp-57h]
  unsigned int v23; // [rsp+44h] [rbp-55h]
  unsigned int v24; // [rsp+48h] [rbp-51h]
  int v25; // [rsp+4Ch] [rbp-4Dh]
  int v26; // [rsp+50h] [rbp-49h]
  _DWORD v27[2]; // [rsp+58h] [rbp-41h] BYREF
  __int128 v28; // [rsp+60h] [rbp-39h]
  __int128 v29; // [rsp+70h] [rbp-29h] BYREF
  __int16 v30; // [rsp+80h] [rbp-19h]
  __int16 v31; // [rsp+82h] [rbp-17h]
  unsigned int v32; // [rsp+84h] [rbp-15h]
  unsigned int v33; // [rsp+88h] [rbp-11h]
  int v34; // [rsp+8Ch] [rbp-Dh]
  int v35; // [rsp+90h] [rbp-9h]

  v11 = *(void (__fastcall **)(__int64, _DWORD *, __int64, _QWORD))(a1 + 864);
  v28 = 0LL;
  v29 = 0LL;
  if ( v11 )
  {
    if ( a5 == 2 )
    {
      if ( a3 )
        v20[0] = (unsigned int)PsGetProcessId(a3);
      else
        v20[0] = 0;
      v13 = *(_DWORD *)a6;
      v26 = 0;
      v14 = 36LL;
      v25 = 0;
      v20[3] = v13;
      v20[2] = *(_DWORD *)a7;
      v22 = a8;
      v21 = a9;
      v20[1] = a4;
      v15 = 1546LL;
      v23 = a10 / 0xA;
      v24 = a11 / 0xA;
      v16 = v20;
    }
    else
    {
      v17 = 1562;
      if ( *(_DWORD *)(a1 + 16) != 6 )
        v17 = 2074;
      if ( a3 )
        v27[0] = (unsigned int)PsGetProcessId(a3);
      else
        v27[0] = 0;
      v27[1] = a4;
      v18 = &v29;
      v19 = 4LL;
      do
      {
        *(_DWORD *)v18 = *(_DWORD *)((char *)v18 + a6 - (char *)&v29);
        *((_DWORD *)v18 - 4) = *(_DWORD *)((char *)v18 + a7 - (char *)&v29);
        v18 = (__int128 *)((char *)v18 + 4);
        --v19;
      }
      while ( v19 );
      v35 = 0;
      v34 = 0;
      v14 = 60LL;
      v31 = a8;
      v30 = a9;
      v15 = v17;
      v32 = a10 / 0xA;
      v33 = a11 / 0xA;
      v16 = v27;
    }
    v11(v15, v16, v14, 0LL);
  }
}
