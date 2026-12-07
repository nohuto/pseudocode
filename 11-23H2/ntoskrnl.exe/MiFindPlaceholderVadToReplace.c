/*
 * XREFs of MiFindPlaceholderVadToReplace
 * Callers:
 *     MiMapViewOfDataSection
 *     MiReserveUserMemory
 * Callees:
 *     MiCheckSecuredVad
 *     MiLocateAddress
 *     MiLockVad
 *     MiUnlockVad
 */

ULONG_PTR __fastcall MiFindPlaceholderVadToReplace(unsigned __int64 a1, __int64 a2, char a3, int *a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 **Address; // rax
  ULONG_PTR v10; // rbx
  int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // r10
  unsigned __int64 v14; // rdx
  __int64 v15; // r11
  int v16; // eax

  CurrentThread = KeGetCurrentThread();
  Address = MiLocateAddress(a1);
  v10 = (ULONG_PTR)Address;
  if ( !Address )
  {
    goto LABEL_11;
  }
  MiLockVad((__int64)CurrentThread, (__int64)Address);
  v11 = *(_DWORD *)(v10 + 48);
  if ( (v11 & 4) != 0
    || (v12 = *(unsigned int *)(v10 + 52),
        LODWORD(v12) = v12 & 0x7FFFFFFF,
        (v12 | ((unsigned __int64)*(unsigned __int8 *)(v10 + 34) << 31)) != 0x7FFFFFFFDLL)
    || (v13 = *(unsigned int *)(v10 + 24),
        v14 = (v13 | ((unsigned __int64)*(unsigned __int8 *)(v10 + 32) << 32)) << 12,
        v14 != a1)
    || (v15 = *(unsigned int *)(v10 + 28),
        (((v15 | ((unsigned __int64)*(unsigned __int8 *)(v10 + 33) << 32)) << 12) | 0xFFF) != a2) )
  {
    MiUnlockVad((__int64)CurrentThread, v10);
LABEL_11:
    *a4 = -1073741800;
    return 0LL;
  }
  if ( (v11 & 8) == 0
    || (v16 = MiCheckSecuredVad(
                v10,
                v14,
                ((v15 | ((unsigned __int64)*(unsigned __int8 *)(v10 + 33) << 32))
               - (v13 | ((unsigned __int64)*(unsigned __int8 *)(v10 + 32) << 32))
               + 1) << 12,
                0x55u,
                a3),
        *a4 = v16,
        v16 >= 0) )
  {
    *a4 = 0;
    return v10;
  }
  MiUnlockVad((__int64)CurrentThread, v10);
  return 0LL;
}
