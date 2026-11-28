/*
 * XREFs of EfsDecryptFek @ 0x1C02AC5DC
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C02A7498 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfsWaitForServiceReady @ 0x1C02A32C0 (EfsWaitForServiceReady.c)
 *     EfsGetEfsStreamInfo @ 0x1C02A4800 (EfsGetEfsStreamInfo.c)
 *     EfspClipSpDecryptFek @ 0x1C02AC81C (EfspClipSpDecryptFek.c)
 *     EfsDecryptFekClient @ 0x1C02ACE40 (EfsDecryptFekClient.c)
 */

int __fastcall EfsDecryptFek(
        __int64 a1,
        void *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v11; // edi
  int result; // eax
  int v14; // [rsp+50h] [rbp-28h] BYREF
  __int128 v15; // [rsp+58h] [rbp-20h] BYREF
  int v16; // [rsp+98h] [rbp+20h] BYREF

  v16 = 0;
  v14 = 0;
  v11 = (int)a2;
  v15 = 0LL;
  if ( a4 == 3 )
  {
    result = EfsGetEfsStreamInfo(a2, a3, 8, &v15, 16);
    if ( result >= 0 )
      return EfspClipSpDecryptFek(DWORD2(v15), v15, a5, a6, a7, (__int64)&v14, a1, (__int64)&v16, a10);
  }
  else
  {
    result = EfsWaitForServiceReady();
    if ( result >= 0 )
      return EfsDecryptFekClient(a3, v11, a8, a9, (__int64)&v14, a1, (__int64)&v16, a10);
  }
  return result;
}
