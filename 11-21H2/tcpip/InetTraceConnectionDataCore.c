/*
 * XREFs of InetTraceConnectionDataCore @ 0x1C01CAFD0
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetTraceConnectionDataCore(
        __int64 a1,
        unsigned int a2,
        struct _KPROCESS *a3,
        __int16 a4,
        char *a5,
        char *a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int16 a10,
        __int16 a11,
        __int16 a12,
        int a13,
        __int16 a14,
        __int16 a15)
{
  void (__fastcall *v15)(_QWORD, _DWORD *, __int64, _QWORD); // r14
  unsigned int v16; // ebx
  _DWORD *v17; // rdx
  __int64 v18; // r8
  int v19; // ecx
  int v20; // ecx
  _DWORD *v21; // rcx
  __int64 v22; // rdx
  _DWORD v23[4]; // [rsp+30h] [rbp-89h] BYREF
  __int16 v24; // [rsp+40h] [rbp-79h]
  __int16 v25; // [rsp+42h] [rbp-77h]
  __int16 v26; // [rsp+44h] [rbp-75h]
  __int16 v27; // [rsp+46h] [rbp-73h]
  __int16 v28; // [rsp+48h] [rbp-71h]
  __int16 v29; // [rsp+4Ah] [rbp-6Fh]
  int v30; // [rsp+4Ch] [rbp-6Dh]
  __int16 v31; // [rsp+50h] [rbp-69h]
  __int16 v32; // [rsp+52h] [rbp-67h]
  int v33; // [rsp+54h] [rbp-65h]
  int v34; // [rsp+58h] [rbp-61h]
  _DWORD v35[2]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v36; // [rsp+68h] [rbp-51h]
  __int128 v37; // [rsp+70h] [rbp-49h] BYREF
  __int64 v38; // [rsp+80h] [rbp-39h]
  __int16 v39; // [rsp+88h] [rbp-31h]
  __int16 v40; // [rsp+8Ah] [rbp-2Fh]
  __int16 v41; // [rsp+8Ch] [rbp-2Dh]
  __int16 v42; // [rsp+8Eh] [rbp-2Bh]
  __int16 v43; // [rsp+90h] [rbp-29h]
  __int16 v44; // [rsp+92h] [rbp-27h]
  int v45; // [rsp+94h] [rbp-25h]
  __int16 v46; // [rsp+98h] [rbp-21h]
  __int16 v47; // [rsp+9Ah] [rbp-1Fh]
  int v48; // [rsp+9Ch] [rbp-1Dh]
  int v49; // [rsp+A0h] [rbp-19h]

  v15 = *(void (__fastcall **)(_QWORD, _DWORD *, __int64, _QWORD))(a1 + 864);
  v36 = 0LL;
  v16 = a2;
  v38 = 0LL;
  v37 = 0LL;
  if ( v15 )
  {
    if ( a4 == 2 )
    {
      if ( a3 )
        v23[0] = (unsigned int)PsGetProcessId(a3);
      else
        v23[0] = 0;
      v17 = v23;
      v18 = 44LL;
      v23[1] = 0;
      v34 = 0;
      v33 = 0;
      v24 = a8;
      v25 = a7;
      v26 = a9;
      v27 = a10;
      v28 = a11;
      v29 = a12;
      v32 = a15;
      v19 = *(_DWORD *)a6;
      v30 = a13;
      v23[2] = v19;
      v20 = *(_DWORD *)a5;
      v31 = a14;
      v23[3] = v20;
    }
    else
    {
      if ( a2 == 1551 )
      {
        v16 = 1567;
      }
      else if ( a2 == 1548 )
      {
        v16 = 1564;
      }
      if ( a3 )
        v35[0] = (unsigned int)PsGetProcessId(a3);
      else
        v35[0] = 0;
      v21 = (_DWORD *)&v37 + 2;
      v35[1] = 0;
      v22 = 4LL;
      v49 = 0;
      v48 = 0;
      v39 = a8;
      v40 = a7;
      v41 = a9;
      v42 = a10;
      v43 = a11;
      v44 = a12;
      v45 = a13;
      v46 = a14;
      v47 = a15;
      do
      {
        *v21 = *(_DWORD *)((char *)v21 + a5 - ((char *)&v37 + 8));
        *(v21 - 4) = *(_DWORD *)((char *)v21 + a6 - ((char *)&v37 + 8));
        ++v21;
        --v22;
      }
      while ( v22 );
      v18 = 68LL;
      v17 = v35;
    }
    v15(v16, v17, v18, 0LL);
  }
}
