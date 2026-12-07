/*
 * XREFs of ?DIBtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUtagBITMAPINFOHEADER@@K@Z
 * Callers:
 *     ?xxxBMPtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     ?SizeOfDibColorTable@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     Feature_2797840697__private_IsEnabledDeviceUsage
 *     Feature_3526860090__private_IsEnabledDeviceUsage
 *     memmove
 *     memset_0
 */

struct BITMAPV5HEADER *__fastcall DIBtoDIBV5(struct tagBITMAPINFOHEADER *a1, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // r8
  unsigned int v5; // r9d
  size_t v6; // r14
  unsigned int v7; // eax
  size_t v8; // r15
  _OWORD *v9; // rax
  _OWORD *v10; // rbx

  v2 = a2;
  if ( (unsigned int)Feature_3526860090__private_IsEnabledDeviceUsage() && (unsigned int)v2 < 4 )
  {
    return 0LL;
  }
  if ( a1->biSize != 40 || (unsigned int)Feature_2797840697__private_IsEnabledDeviceUsage() && (unsigned int)v2 < 0x28 )
  {
    return 0LL;
  }
  v4 = (unsigned int)a1->biWidth * (unsigned __int64)a1->biBitCount;
  if ( v4 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  if ( abs32(a1->biHeight) * (unsigned __int64)(((unsigned int)(v4 + 31) >> 3) & 0x1FFFFFFC) > 0xFFFFFFFF )
  {
    return 0LL;
  }
  v6 = (unsigned int)SizeOfDibColorTable(a1);
  v7 = v5 + 124;
  if ( v5 + 124 < v5 )
  {
    return 0LL;
  }
  if ( v7 + (unsigned int)v6 < (unsigned int)v6 )
  {
    return 0LL;
  }
  v8 = v5;
  if ( v2 < v5 + v6 + 40 )
  {
    return 0LL;
  }
  v9 = (_OWORD *)Win32AllocPoolZInit(v7 + (unsigned int)v6, 1650684757LL);
  v10 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  memset_0(v9, 0, 0x7CuLL);
  *v10 = *(_OWORD *)&a1->biSize;
  v10[1] = *(_OWORD *)&a1->biCompression;
  *((_QWORD *)v10 + 4) = *(_QWORD *)&a1->biClrUsed;
  *(_DWORD *)v10 = 124;
  *((_DWORD *)v10 + 14) = 1934772034;
  *((_DWORD *)v10 + 27) = 4;
  if ( a1->biCompression == 3 && ((a1->biBitCount - 16) & 0xFFEF) == 0 )
  {
    *((_DWORD *)v10 + 10) = a1[1].biSize;
    *((_DWORD *)v10 + 11) = a1[1].biWidth;
    *((_DWORD *)v10 + 12) = a1[1].biHeight;
  }
  if ( (_DWORD)v6 )
  {
    memmove((char *)v10 + 124, &a1[1], v6);
  }
  memmove((char *)v10 + v6 + 124, (char *)&a1[1] + v6, v8);
  return (struct BITMAPV5HEADER *)v10;
}
