/*
 * XREFs of IppIndicatePacketsToIpsServiceChain
 * Callers:
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain
 *     IppInjectIpsPackets
 *     IppLbIndicatePacketsToIpsServiceChain
 *     IppReceivePackets
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppCompleteIpsReceiveContext
 *     IppFindIpsClientInServiceChain
 *     IppGroupFragmentsForIpsnpi
 *     IppPrepareIpsReceiveContext
 *     memset
 */

void __fastcall IppIndicatePacketsToIpsServiceChain(
        __int64 a1,
        NET_BUFFER_LIST **a2,
        unsigned __int64 a3,
        _OWORD *a4,
        char a5,
        int a6)
{
  _OWORD *v6; // rbx
  NET_BUFFER_LIST **v8; // r13
  __int64 v10; // rax
  _QWORD *v11; // r12
  _QWORD *v12; // rdi
  NET_BUFFER_LIST *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r13
  __int64 v16; // r15
  _DWORD *v17; // r12
  __int64 v18; // r8
  _QWORD *v19; // r14
  __int64 v20; // r12
  _QWORD *v21; // rsi
  _QWORD *v22; // r12
  __int128 v23; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v24; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD *v25; // [rsp+68h] [rbp-98h]
  _QWORD *v26; // [rsp+70h] [rbp-90h]
  int v27[2]; // [rsp+80h] [rbp-80h]
  _QWORD *v28; // [rsp+88h] [rbp-78h]
  NET_BUFFER_LIST **v29; // [rsp+90h] [rbp-70h]
  _OWORD v30[61]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = a4;
  v29 = a2;
  v25 = a4;
  v8 = a2;
  LOBYTE(v24) = 0;
  v23 = 0LL;
  memset(v30, 0, 0x3C4uLL);
  v26 = *(_QWORD **)(a1 + 8);
  v10 = *v26;
  v11 = (_QWORD *)v26[12];
  v28 = v11;
  v12 = (_QWORD *)*v11;
  *(_QWORD *)v27 = *(_QWORD *)(v10 + 40);
  if ( v6 )
  {
    v14 = *((_QWORD *)v6 + 2);
    if ( v14 )
    {
      v12 = (_QWORD *)*IppFindIpsClientInServiceChain(v11, v14);
    }
  }
  else
  {
    v13 = *v8;
    *((_QWORD *)&v30[1] + 1) = &v30[3];
    v6 = v30;
    HIDWORD(v30[2]) = a6;
    *(_QWORD *)&v30[6] = 0x800000000LL;
    v25 = v30;
    LODWORD(v30[0]) = 1918062665;
    *((_QWORD *)&v30[0] + 1) = a1;
    *(_QWORD *)&v30[1] = 0LL;
    *(_QWORD *)&v30[2] = 0x1000000000FFFFLL;
    BYTE8(v30[2]) = 0;
    v30[5] = 0LL;
    *(_QWORD *)&v30[3] = 0LL;
    *((_QWORD *)&v30[3] + 1) = v13;
    v30[4] = a3;
  }
  if ( v12 != v11 )
  {
    v15 = a1;
    do
    {
      v16 = v12[2];
      v17 = v26;
      while ( IppPrepareIpsReceiveContext((__int64)v6, (__int64)&v23) )
      {
        if ( a5 == (_BYTE)v18 && *(_BYTE *)(v16 + 62) != (_BYTE)v18 && (*((_BYTE *)v6 + 40) & 2) == 0 )
        {
          v19 = (_QWORD *)*((_QWORD *)&v23 + 1);
          v20 = *(_QWORD *)v27;
          *((_QWORD *)&v23 + 1) = 0LL;
          v24 = (_QWORD *)&v23 + 1;
          do
          {
            v21 = v19;
            v19 = (_QWORD *)*v19;
            *v21 = 0LL;
            if ( !IppGroupFragmentsForIpsnpi(v20, v15, (__int64)v21, &v24) )
            {
              *v24 = v21;
              v24 = v21;
            }
          }
          while ( v19 );
          v6 = v25;
          v18 = 0LL;
          v17 = v26;
        }
        if ( *((_QWORD *)&v23 + 1) != v18 )
        {
          (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v16 + 80) + 16LL))(
            *(_QWORD *)(v16 + 88),
            v6,
            **(unsigned int **)v17,
            *(unsigned int *)(*(_QWORD *)v17 + 20LL),
            v17[2],
            v12[3],
            &v23,
            a6);
        }
      }
      v22 = v28;
      if ( *(_BYTE *)(v16 + 62) != (_BYTE)v18 )
      {
        *((_BYTE *)v6 + 40) |= 2u;
      }
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != v22 );
    v8 = v29;
  }
  IppCompleteIpsReceiveContext((__int64)v6, v8);
}
