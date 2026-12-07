/*
 * XREFs of EfsDecryptFek
 * Callers:
 *     EfspPostCreateImpersonateAndGetData
 * Callees:
 *     EfsDecryptFekClient
 *     EfsGetEfsStreamInfo
 *     EfspClipSpDecryptFek
 *     EfsWaitForServiceReady
 */

int __fastcall EfsDecryptFek(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        LONGLONG a8,
        __int64 a9,
        _QWORD *a10)
{
  int result; // eax
  int v14; // [rsp+50h] [rbp-28h] BYREF
  __int128 v15; // [rsp+58h] [rbp-20h] BYREF
  int v16; // [rsp+98h] [rbp+20h] BYREF

  v16 = 0;
  v14 = 0;
  v15 = 0LL;
  if ( a4 == 3 )
  {
    result = EfsGetEfsStreamInfo(a2, a3, 8, &v15, 16);
    if ( result >= 0 )
    {
      return EfspClipSpDecryptFek(DWORD2(v15), v15, a5, a6, a7, (__int64)&v14, a1, &v16, a10);
    }
  }
  else
  {
    result = EfsWaitForServiceReady();
    if ( result >= 0 )
    {
      return EfsDecryptFekClient(a3, (__int64)a2, a8, a9, (__int64)&v14, a1, (__int64)&v16, (__int64)a10);
    }
  }
  return result;
}
