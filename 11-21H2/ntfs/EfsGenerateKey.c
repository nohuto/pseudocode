/*
 * XREFs of EfsGenerateKey @ 0x1C029EEAC
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1C0299B54 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x1C006BE20 (EfspConstructNewPfileHeader.c)
 *     EfsWaitForServiceReady @ 0x1C0295B70 (EfsWaitForServiceReady.c)
 *     EfsGenerateKeyClient @ 0x1C029FA90 (EfsGenerateKeyClient.c)
 */

NTSTATUS __fastcall EfsGenerateKey(UUID *a1, size_t a2, int a3, int a4, char a5, __int64 a6, _QWORD *a7, UUID **a8)
{
  int v8; // ebx
  int v9; // edi
  NTSTATUS result; // eax
  int v11; // r8d
  _DWORD v12[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = 0;
  v12[0] = 0;
  v8 = a2;
  v9 = (int)a1;
  if ( a3 == 3 )
    return EfspConstructNewPfileHeader(a1, a2, a4, a7, (__int64)v12, a8, &v13);
  result = EfsWaitForServiceReady();
  if ( result >= 0 )
  {
    LOBYTE(v11) = a5;
    return EfsGenerateKeyClient(v8, v9, v11, a6, (__int64)v12, (__int64)a7, (__int64)&v13, (__int64)a8);
  }
  return result;
}
