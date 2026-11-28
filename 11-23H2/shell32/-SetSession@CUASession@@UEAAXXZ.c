/*
 * XREFs of ?SetSession@CUASession@@UEAAXXZ @ 0x1800ED120
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

void __fastcall CUASession::SetSession(CUASession *this)
{
  int v1; // ebx

  v1 = *((_DWORD *)this + 2);
  memset_0((char *)this + 12, 0, 0x648uLL);
  *((_DWORD *)this + 405) |= 2u;
  *((_DWORD *)this + 2) = v1 + 1;
}
