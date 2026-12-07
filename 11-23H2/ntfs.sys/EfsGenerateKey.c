/*
 * XREFs of EfsGenerateKey
 * Callers:
 *     EfspPostCreateImpersonateAndGetData
 * Callees:
 *     EfsGenerateKeyClient
 *     EfspConstructNewPfileHeader
 *     EfsWaitForServiceReady
 */

NTSTATUS __fastcall EfsGenerateKey(
        __int64 a1,
        size_t a2,
        int a3,
        __int64 a4,
        unsigned __int8 a5,
        CLIENT_CALL_RETURN a6,
        __int64 *a7,
        UUID **a8)
{
  int v8; // ebx
  NTSTATUS result; // eax
  _DWORD v11[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0;
  v11[0] = 0;
  v8 = a2;
  if ( a3 == 3 )
  {
    return EfspConstructNewPfileHeader(a1, a2, a4, a7, (__int64)v11, a8, &v12);
  }
  result = EfsWaitForServiceReady();
  if ( result >= 0 )
  {
    return EfsGenerateKeyClient(v8, a1, a5, a6, (__int64)v11, (__int64)a7, &v12, a8);
  }
  return result;
}
