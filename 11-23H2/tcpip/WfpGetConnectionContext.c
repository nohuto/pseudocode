/*
 * XREFs of WfpGetConnectionContext @ 0x1C00BFEE0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpAleMatchStatefulEndpoint @ 0x1C001E9F0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleGetTupleStateEntry @ 0x1C00C0010 (WfpAleGetTupleStateEntry.c)
 *     GetTupleKey @ 0x1C00C0090 (GetTupleKey.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     IsICMPError @ 0x1C015B1BC (IsICMPError.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C015C5E0 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C015CA8C (WfpHandOffTupleStateToTemporaryAleEntry.c)
 */

char __fastcall WfpGetConnectionContext(
        __int64 *a1,
        int a2,
        unsigned __int16 a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8,
        __int64 a9,
        __int64 a10,
        int a11,
        char a12,
        unsigned int a13,
        volatile signed __int32 *a14,
        _DWORD *a15,
        _DWORD *a16,
        __int64 *a17,
        _BYTE *a18)
{
  __int64 v19; // r10
  _BYTE *v20; // rdx
  __int64 *v22; // r8
  __int64 v24; // rax
  BOOL v25; // r9d
  __int64 v27; // [rsp+90h] [rbp-51h]
  _OWORD Buf1[2]; // [rsp+A8h] [rbp-39h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-19h]

  v19 = a7;
  v20 = a18;
  v22 = a17;
  LOBYTE(v24) = 0;
  v27 = a4;
  v29 = 0LL;
  memset(Buf1, 0, sizeof(Buf1));
  if ( a2 == 6 )
  {
    v24 = *a1;
    if ( !*a1 )
    {
      if ( a12 )
      {
        GetTupleKey(a3, **(_QWORD **)(a4 + 16), a7, 6, a5, a6, 0, (__int64)Buf1);
        LOBYTE(v24) = WfpAleGetTupleStateEntry(Buf1);
      }
      return v24;
    }
    LODWORD(v24) = *(_DWORD *)(v24 + 48);
    if ( (v24 & 0x10) == 0 )
      return v24;
  }
  *(_DWORD *)a17 = 0;
  if ( !a12 )
  {
    v24 = *a1;
    if ( *a1 )
    {
      LODWORD(v24) = *(_DWORD *)(v24 + 48);
      if ( (v24 & 0x10) != 0 && (*(_DWORD *)(a9 + 136) & 0x100000) != 0 )
        *a16 = 1;
    }
  }
  if ( (a3 != 2 || a2 != 1) && (a3 != 23 || a2 != 58) )
  {
LABEL_23:
    if ( *a1 )
      LOBYTE(v24) = WfpAleMatchStatefulEndpoint(*a1, a3, a2, a4, a5, v19, a6, a8, v22, a11, a12, a13, v20, a14);
    else
      *a16 = 1;
    return v24;
  }
  v25 = 0;
  if ( !a12 )
    v25 = a10 == 0;
  LODWORD(v24) = IsICMPError(a3, a10, a9, v25, (__int64)a17);
  if ( !(_DWORD)v24 )
  {
    v22 = a17;
    a4 = v27;
    v19 = a7;
    v20 = a18;
    goto LABEL_23;
  }
  if ( a12 )
    WfpCheckForTupleStateOnIcmpError(a3, a9, a1, a14);
  LOBYTE(v24) = (_BYTE)a15;
  *a16 = 1;
  *a15 = 1;
  return v24;
}
