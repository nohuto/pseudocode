/*
 * XREFs of ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z @ 0x1803BC4E4
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1803B7C00 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800494B4 (SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall CAutoplayHandler::_InitAutorunProvider(char **this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[36]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE *v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+70h] [rbp-90h]
  _BYTE v15[128]; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(v15, 0, sizeof(v15));
  v11 = 88;
  memset_0(v12, 0, 0x54uLL);
  v14 = 64;
  v4 = -1LL;
  v13 = v15;
  v5 = WTGetSignatureInfo(a2, -1LL, 7LL, &v11);
  if ( v5 >= 0 )
  {
    v6 = (v12[8] & 2) != 0
       ? SHFormatResMessageArgAlloc((__int64)g_hinst, 17428LL, (__int64)hMem, v15)
       : SHFormatResMessageArgAlloc((__int64)g_hinst, 17429LL, (__int64)hMem);
    v5 = v6;
    if ( v6 >= 0 )
    {
      do
        ++v4;
      while ( *((_WORD *)hMem[0] + v4) );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, (const WCHAR *)hMem[0], v4, 0LL, this + 4);
      LocalFree(hMem[0]);
    }
  }
  return (unsigned int)v5;
}
