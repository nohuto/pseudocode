/*
 * XREFs of IPsecParseFwdPktIcmp @ 0x1C0269558
 * Callers:
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C01AAA98 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C0269678 (IPsecParseFwdPktIcmpError.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IdpReadDataFromNb @ 0x1C01AC7F0 (IdpReadDataFromNb.c)
 *     IPsecParseFwdPktIcmpError @ 0x1C0269678 (IPsecParseFwdPktIcmpError.c)
 */

__int64 __fastcall IPsecParseFwdPktIcmp(struct _NET_BUFFER *a1, int *a2)
{
  struct _NET_BUFFER *v3; // rsi
  char v4; // al
  bool v5; // zf
  __int64 v6; // rbx
  _BYTE *v8; // rdx
  int v9; // r8d
  _BYTE *v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  v3 = a1;
  v4 = *((_BYTE *)a2 + 56);
  if ( *a2 == 4 )
    v5 = v4 == 1;
  else
    v5 = v4 == 58;
  if ( !v5 )
  {
LABEL_4:
    v6 = WfpReportAppErrorAsNtStatus((__int64)a1, (int)"IPsecParseFwdPktIcmp", -1070202875);
    goto LABEL_5;
  }
  v6 = IdpReadDataFromNb(a1, 8u, &v11, &v10);
  if ( !v6 )
  {
    v8 = v10;
    v9 = *a2;
    LOBYTE(a1) = *v10;
    *((_BYTE *)a2 + 68) = *v10;
    *((_BYTE *)a2 + 69) = v8[1];
    if ( v9 != 4 || (_BYTE)a1 != 12 && (((_BYTE)a1 - 3) & 0xF6) != 0 )
    {
      if ( v9 != 6 || (LOBYTE(a1) = (_BYTE)a1 - 1, (unsigned __int8)a1 > 3u) )
      {
        a2[16] = *((_DWORD *)v8 + 1);
        return v6;
      }
    }
    if ( !a2[18] )
    {
      a2[18] = 1;
      v6 = IPsecParseFwdPktIcmpError(v3, a2);
      if ( !v6 )
        return v6;
      goto LABEL_5;
    }
    goto LABEL_4;
  }
LABEL_5:
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPsecParseFwdPktIcmp", 1203LL);
  return v6;
}
