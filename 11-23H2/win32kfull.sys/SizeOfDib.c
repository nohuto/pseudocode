/*
 * XREFs of ?SizeOfDib@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 * Callers:
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     ?SizeOfDibColorTable@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     Feature_2473306425__private_IsEnabledDeviceUsage
 *     UIntAdd
 *     UIntMult
 */

__int64 __fastcall SizeOfDib(struct tagBITMAPINFOHEADER *a1)
{
  UINT biBitCount; // edx
  UINT biWidth; // ecx
  UINT v4; // eax
  UINT uAugend[4]; // [rsp+20h] [rbp-10h] BYREF
  UINT uAddend; // [rsp+48h] [rbp+18h] BYREF
  UINT puResult; // [rsp+50h] [rbp+20h] BYREF
  UINT v9; // [rsp+58h] [rbp+28h] BYREF

  uAddend = 0;
  if ( !(unsigned int)Feature_2473306425__private_IsEnabledDeviceUsage() )
  {
    return a1->biSize
         + (unsigned int)SizeOfDibColorTable(a1)
         + (((a1->biWidth * a1->biBitCount + 31) >> 3) & 0xFFFFFFFC) * abs32(a1->biHeight);
  }
  biBitCount = a1->biBitCount;
  biWidth = a1->biWidth;
  uAugend[0] = 0;
  puResult = 0;
  v9 = 0;
  if ( UIntMult(biWidth, biBitCount, &puResult) < 0 )
  {
    return 0LL;
  }
  if ( UIntAdd(puResult, 0x1Fu, &v9) < 0 )
  {
    return 0LL;
  }
  if ( UIntMult((v9 >> 3) & 0x1FFFFFFC, abs32(a1->biHeight), &uAddend) < 0 )
  {
    return 0LL;
  }
  v4 = SizeOfDibColorTable(a1);
  if ( UIntAdd(a1->biSize, v4, uAugend) < 0 || UIntAdd(uAugend[0], uAddend, &uAddend) < 0 )
  {
    return 0LL;
  }
  else
  {
    return uAddend;
  }
}
