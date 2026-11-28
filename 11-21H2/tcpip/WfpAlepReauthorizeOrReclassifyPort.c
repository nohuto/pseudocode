/*
 * XREFs of WfpAlepReauthorizeOrReclassifyPort @ 0x1C009FBE0
 * Callers:
 *     WfpAleForceReclassifyLayer @ 0x1C009F7A0 (WfpAleForceReclassifyLayer.c)
 *     InetInspectSocketPropertyValue @ 0x1C00AAAD4 (InetInspectSocketPropertyValue.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C015D0D0 (WfpAlepAuthorizePortCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005959C (WfpAlepAuthorizeOrClassifyPort.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1C015D3A0 (WfpAlepAuthorizePortUpdateEndpoint.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyPort(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        char a6)
{
  unsigned __int16 v9; // si
  unsigned __int16 *v10; // r11
  int v11; // r10d
  int v12; // r9d
  __int64 v13; // r8
  char v14; // dl
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int **v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  volatile signed __int32 *v23; // rax
  _BYTE v24[8]; // [rsp+A0h] [rbp-39h] BYREF
  __int128 v25; // [rsp+A8h] [rbp-31h] BYREF
  _OWORD v26[2]; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-1h]

  DWORD1(v25) = 0;
  v24[0] = 0;
  DWORD1(v26[0]) = 0;
  if ( a2 == 2 )
  {
    v9 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(36LL) )
    {
      v10 = (unsigned __int16 *)&unk_1C01DA120;
      if ( !a3 )
      {
        DWORD2(v25) = 0;
LABEL_8:
        v11 = 0;
        LODWORD(v25) = 0;
        v12 = 0;
        LOBYTE(v13) = 0;
        v14 = 0;
LABEL_9:
        v27 = 0LL;
        memset(v26, 0, sizeof(v26));
        LODWORD(v26[0]) = 4097;
        if ( a5 )
          v15 = *(_QWORD *)(a5 + 232);
        else
          v15 = 0LL;
        v16 = WfpAlepAuthorizeOrClassifyPort(
                a1,
                v9,
                *(_WORD *)(a1 + 60),
                v10,
                a3,
                &v25,
                a4,
                v14,
                v13,
                v12,
                v11,
                a5,
                a6 == 0,
                a6,
                0,
                0,
                v15,
                v24,
                (__int64)v26);
        v17 = v16;
        if ( v24[0] )
        {
          return 259;
        }
        else if ( v16 < 0 && a5 )
        {
          v23 = *(volatile signed __int32 **)(a5 + 56);
          if ( v23 )
            _InterlockedIncrement(v23);
        }
        return v17;
      }
      v19 = *(unsigned int ***)(a3 + 16);
      LODWORD(v25) = 3;
      DWORD2(v25) = _byteswap_ulong(**v19);
      goto LABEL_15;
    }
  }
  else
  {
    v9 = 38;
    if ( !(unsigned int)KfdIsLayerEmpty(38LL) )
    {
      v10 = (unsigned __int16 *)&unk_1C01DA142;
      if ( !a3 )
      {
        *((_QWORD *)&v25 + 1) = 0LL;
        goto LABEL_8;
      }
      v22 = *(_QWORD **)(a3 + 16);
      LODWORD(v25) = 11;
      *((_QWORD *)&v25 + 1) = *v22;
LABEL_15:
      v20 = *(_QWORD *)(a3 + 8);
      v14 = *(_BYTE *)(a3 + 24);
      v21 = *(_QWORD *)(v20 + 48);
      v13 = *(_QWORD *)(v20 + 16);
      v12 = *(_DWORD *)(v21 + 20);
      v11 = *(_DWORD *)(v21 + 24);
      goto LABEL_9;
    }
  }
  if ( a5 )
    WfpAlepAuthorizePortUpdateEndpoint(a5);
  return 0LL;
}
