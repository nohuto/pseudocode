/*
 * XREFs of LdrVerifyMappedImageMatchesChecksum
 * Callers:
 *     LdrVerifyImageMatchesChecksumEx
 * Callees:
 *     ChkSum
 *     RtlImageNtHeaderEx
 */

bool __fastcall LdrVerifyMappedImageMatchesChecksum(char *BaseOfImage, ULONG64 Size, int a3)
{
  NTSTATUS v6; // eax
  int v7; // r10d
  char *v8; // rbp
  unsigned __int16 v10; // ax
  __int64 v11; // r10
  int v12; // r11d
  char *v13; // [rsp+48h] [rbp+20h] BYREF

  v6 = RtlImageNtHeaderEx(0, BaseOfImage, Size, (PIMAGE_NT_HEADERS *)&v13);
  LOWORD(v7) = 0;
  if ( v6 < 0 )
  {
    v12 = a3;
  }
  else
  {
    v8 = v13;
    if ( !*((_DWORD *)v13 + 22) )
    {
      return 1;
    }
    v10 = ChkSum(0, (unsigned __int16 *)BaseOfImage, (unsigned __int64)(v13 - BaseOfImage + 88) >> 1);
    v7 = (unsigned __int16)ChkSum(v10, (unsigned __int16 *)v8 + 46, (Size - v11 - 4) >> 1);
    if ( (Size & 1) != 0 )
    {
      LOWORD(v7) = v7
                 + (unsigned __int8)BaseOfImage[Size - 1]
                 + ((v7 + (unsigned int)(unsigned __int8)BaseOfImage[Size - 1]) >> 16);
    }
  }
  return a3 + (unsigned __int16)v7 == v12;
}
