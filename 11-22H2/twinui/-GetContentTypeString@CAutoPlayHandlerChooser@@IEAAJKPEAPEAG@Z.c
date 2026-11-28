/*
 * XREFs of ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x1801989E0
 * Callers:
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x180199F40 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x18019E2D0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     SHFormatResMessageArgAlloc @ 0x18011B1E8 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetContentTypeString(
        CAutoPlayHandlerChooser *this,
        int a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx
  int v6; // [rsp+20h] [rbp-59h]
  _DWORD v7[36]; // [rsp+24h] [rbp-55h]
  __int64 v8; // [rsp+B4h] [rbp+3Bh]
  int v9; // [rsp+BCh] [rbp+43h]

  v3 = 0;
  v6 = 1;
  *a3 = 0LL;
  v7[0] = 9952;
  v7[1] = 2;
  v7[2] = 9953;
  v7[3] = 4;
  v7[4] = 9954;
  v7[5] = 8;
  v7[6] = 9955;
  v7[7] = 16;
  v7[8] = 9956;
  v7[9] = 32;
  v7[10] = 9957;
  v7[11] = 0x4000;
  v7[12] = 9968;
  v7[13] = 64;
  v7[14] = 9958;
  v7[15] = 128;
  v7[16] = 9959;
  v7[17] = 256;
  v7[18] = 9960;
  v7[19] = 512;
  v7[20] = 9961;
  v7[21] = 1024;
  v7[22] = 9962;
  v7[23] = 2048;
  v7[24] = 9963;
  v7[25] = 0x8000;
  v7[26] = 9964;
  v7[27] = 3;
  v7[28] = 9965;
  v7[29] = 5;
  v7[30] = 9966;
  v7[31] = 0x2000;
  v7[32] = 9967;
  v7[33] = 0x10000;
  v7[34] = 9969;
  v7[35] = 0x20000;
  v8 = 9970LL;
  v9 = 9971;
  while ( 1 )
  {
    v4 = -2147467259;
    if ( v3 >= 0x14 )
      break;
    if ( v7[2 * v3 - 1] == a2 )
      return (unsigned int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, (unsigned int)v7[2 * v3], (__int64)a3);
    ++v3;
  }
  return v4;
}
