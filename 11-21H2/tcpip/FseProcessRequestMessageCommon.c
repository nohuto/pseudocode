/*
 * XREFs of FseProcessRequestMessageCommon @ 0x1C01C8320
 * Callers:
 *     FseProcessClientInitRequest @ 0x1C01C7B34 (FseProcessClientInitRequest.c)
 *     FseProcessPortReleaseRequest @ 0x1C01C8078 (FseProcessPortReleaseRequest.c)
 *     FseProcessPortReserveRequest @ 0x1C01C819C (FseProcessPortReserveRequest.c)
 * Callees:
 *     WPP_SF_qq @ 0x1C0157C84 (WPP_SF_qq.c)
 *     CreateMessageContext @ 0x1C01C7A04 (CreateMessageContext.c)
 *     FseSendRequestMessage @ 0x1C01C844C (FseSendRequestMessage.c)
 *     PopulateResponseData @ 0x1C01C9040 (PopulateResponseData.c)
 *     WPP_SF_di @ 0x1C01C9574 (WPP_SF_di.c)
 */

__int64 __fastcall FseProcessRequestMessageCommon(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        void *a5,
        unsigned int a6,
        char a7,
        char a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  int v13; // esi
  int v14; // eax
  __int64 v15; // r8
  int v16; // r9d
  int v18; // ebx
  __int64 v19; // [rsp+50h] [rbp-18h] BYREF

  v19 = 0LL;
  v13 = a1;
  v14 = CreateMessageContext(a1, a2, 1, 0, a4, a5, a6, a11, &v19);
  if ( v14 >= 0 )
  {
    v18 = v19;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Eu,
        (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
        a2,
        v19 + 112);
    LOBYTE(v16) = a7;
    return FseSendRequestMessage(v13, v18, v15, v16, a8, a9);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_di(*((_QWORD *)WPP_GLOBAL_Control + 3), &WPP_GLOBAL_Control, v15, (unsigned int)v14, a2);
    return PopulateResponseData(1, a4, -1073741801, 0, a11);
  }
}
