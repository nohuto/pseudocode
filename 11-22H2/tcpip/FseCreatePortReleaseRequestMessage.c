/*
 * XREFs of FseCreatePortReleaseRequestMessage @ 0x1C01CDD2C
 * Callers:
 *     FseProcessPortReleaseRequest @ 0x1C01D0780 (FseProcessPortReleaseRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     FseGetCompleteMessage @ 0x1C01CDFB8 (FseGetCompleteMessage.c)
 *     FseMidlObjectEncode @ 0x1C01CE2D4 (FseMidlObjectEncode.c)
 *     MIDL_user_free @ 0x1C026F5E0 (MIDL_user_free.c)
 */

__int64 __fastcall FseCreatePortReleaseRequestMessage(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int128 v7; // xmm0
  int CompleteMessage; // ebx
  PDEVICE_OBJECT v9; // rcx
  unsigned __int16 v10; // dx
  unsigned int v12; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+34h] [rbp-4Ch] BYREF
  void *v14; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v17[20]; // [rsp+4Ch] [rbp-34h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v15 = 0LL;
  v14 = 0LL;
  *a5 = 0LL;
  v12 = 0;
  v13 = 0;
  v19 = 0LL;
  *(_OWORD *)v17 = 0LL;
  v18 = a4;
  v7 = *a3;
  v16 = 8194;
  *(_OWORD *)&v17[4] = v7;
  CompleteMessage = FseMidlObjectEncode(a1, &v16, &v14, &v12);
  if ( CompleteMessage >= 0 )
  {
    CompleteMessage = FseGetCompleteMessage(1LL, a2, v14, v12, &v15, &v13);
    if ( CompleteMessage >= 0 )
    {
      *a5 = v15;
      *a6 = v13;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v10 = 24;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v10 = 22;
LABEL_5:
      WPP_SF_D(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_e7f69453b85d3812a42408054c67e34c_Traceguids, CompleteMessage);
    }
  }
  if ( v14 )
    MIDL_user_free(v14);
  return (unsigned int)CompleteMessage;
}
