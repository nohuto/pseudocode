/*
 * XREFs of ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1802343F4
 * Callers:
 *     InitPropVariantFromStringEx @ 0x1800A0E74 (InitPropVariantFromStringEx.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CharsToByte @ 0x180222A60 (CharsToByte.c)
 */

__int64 __fastcall TextToBlob2(unsigned __int16 *a1, int a2, struct tagBLOB *a3)
{
  ULONG v4; // esi
  __int16 *v5; // rbx
  __int64 v6; // rbp
  int v7; // r11d
  char v8; // al
  char *v9; // r10
  char v10; // al
  char v11; // r9
  BYTE *v13; // [rsp+48h] [rbp+20h] BYREF

  v4 = (unsigned int)(a2 - 2) >> 1;
  v5 = (__int16 *)a1;
  v6 = v4;
  v7 = CTCoAllocPolicy::Alloc(a1, 1, v4, (void **)&v13);
  if ( v7 < 0 )
    goto LABEL_6;
  a3->pBlobData = v13;
  a3->cbSize = v4;
  if ( v4 )
  {
    do
    {
      v8 = CharsToByte(*v5, v5[1]);
      *v9 = v8;
      v5 += 2;
      --v6;
    }
    while ( v6 );
  }
  v10 = CharsToByte(*v5, v5[1]);
  if ( v11 != v10 )
  {
    CoTaskMemFree(a3->pBlobData);
    v7 = -2147024883;
LABEL_6:
    *a3 = 0LL;
  }
  return (unsigned int)v7;
}
