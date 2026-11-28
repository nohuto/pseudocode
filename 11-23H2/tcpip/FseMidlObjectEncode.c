/*
 * XREFs of FseMidlObjectEncode @ 0x1C01CF184
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01CE704 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01CE86C (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01CEA0C (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01CEBDC (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01CED18 (FseCreatePortReserveRequestMessage.c)
 * Callees:
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_Dq @ 0x1C01C9360 (WPP_SF_Dq.c)
 *     MIDL_user_free @ 0x1C0270630 (MIDL_user_free.c)
 */

__int64 FseMidlObjectEncode(__int64 a1, ...)
{
  _DWORD *v1; // r14
  void **v2; // r15
  int v3; // edi
  int v4; // esi
  void *v6; // [rsp+38h] [rbp-40h] BYREF
  __int64 v7[7]; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+80h] [rbp+8h] BYREF
  int v9; // [rsp+84h] [rbp+Ch]
  __int64 v10; // [rsp+88h] [rbp+10h] BYREF
  va_list va; // [rsp+88h] [rbp+10h]
  void **v12; // [rsp+90h] [rbp+18h]
  _DWORD *v13; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v10 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, void **);
  v13 = va_arg(va1, _DWORD *);
  v9 = HIDWORD(a1);
  v1 = v13;
  v2 = v12;
  v3 = 0;
  v6 = 0LL;
  v8 = 0;
  v7[0] = 0LL;
  *v12 = 0LL;
  *v1 = 0;
  v4 = MesEncodeDynBufferHandleCreate(&v6, &v8, v7);
  if ( v4 )
  {
    v3 = -1073741823;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x29u,
        (__int64)&WPP_e7f69453b85d3812a42408054c67e34c_Traceguids,
        v4);
  }
  else
  {
    NdrMesTypeEncode3(v7[0], &unk_1C01F8CC0, &off_1C01E2B00, &off_1C021D7A8, 0, (__int64 *)va);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_Dq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Bu,
        (__int64)&WPP_e7f69453b85d3812a42408054c67e34c_Traceguids,
        v8,
        v6);
    *v2 = v6;
    *v1 = v8;
  }
  if ( v3 < 0 && v6 )
    MIDL_user_free(v6);
  if ( v7[0] )
    MesHandleFree(v7[0]);
  return (unsigned int)v3;
}
