/*
 * XREFs of FseCreatePortReserveRequestMessage @ 0x1C01CDE68
 * Callers:
 *     FseProcessPortReserveRequest @ 0x1C01D08A4 (FseProcessPortReserveRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     FseGetCompleteMessage @ 0x1C01CDFB8 (FseGetCompleteMessage.c)
 *     FseMidlObjectEncode @ 0x1C01CE2D4 (FseMidlObjectEncode.c)
 *     MIDL_user_free @ 0x1C026F5E0 (MIDL_user_free.c)
 */

__int64 __fastcall FseCreatePortReserveRequestMessage(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int16 a4,
        __int16 a5,
        int a6,
        int a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int128 v10; // xmm0
  int CompleteMessage; // ebx
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  unsigned int v15; // [rsp+30h] [rbp-50h] BYREF
  int v16; // [rsp+34h] [rbp-4Ch] BYREF
  void *v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  int v19; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v20[20]; // [rsp+4Ch] [rbp-34h]
  int v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+64h] [rbp-1Ch]
  __int16 v23; // [rsp+68h] [rbp-18h]
  __int16 v24; // [rsp+6Ah] [rbp-16h]
  int v25; // [rsp+6Ch] [rbp-14h]

  v18 = 0LL;
  v17 = 0LL;
  *a8 = 0LL;
  v15 = 0;
  v16 = 0;
  v25 = 0;
  *(_OWORD *)v20 = 0LL;
  v21 = a7;
  v10 = *a3;
  v22 = a6;
  v23 = a4;
  *(_OWORD *)&v20[4] = v10;
  v19 = 0x2000;
  v24 = a5;
  CompleteMessage = FseMidlObjectEncode(a1, &v19, &v17, &v15);
  if ( CompleteMessage >= 0 )
  {
    CompleteMessage = FseGetCompleteMessage(1LL, a2, v17, v15, &v18, &v16);
    if ( CompleteMessage >= 0 )
    {
      *a8 = v18;
      *a9 = v16;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        v13 = 18;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v13 = 16;
LABEL_5:
      WPP_SF_D(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_e7f69453b85d3812a42408054c67e34c_Traceguids, CompleteMessage);
    }
  }
  if ( v17 )
    MIDL_user_free(v17);
  return (unsigned int)CompleteMessage;
}
