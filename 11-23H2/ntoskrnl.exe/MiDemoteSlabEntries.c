/*
 * XREFs of MiDemoteSlabEntries
 * Callers:
 *     MiWaitForFreePage
 * Callees:
 *     __security_check_cookie
 *     KeGenericCallDpcEx
 *     KiClearSystemPriority
 *     KiSetSystemPriorityThread
 *     memset
 *     MiLogSlabEntriesDemote
 */

unsigned __int64 __fastcall MiDemoteSlabEntries(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // r8
  unsigned __int64 result; // rax
  __int64 v5; // r8
  char v6[16]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int16 *v7[12]; // [rsp+30h] [rbp-78h] BYREF

  if ( *(_QWORD *)(a1 + 17864) )
  {
    CurrentThread = KeGetCurrentThread();
    KiSetSystemPriorityThread((ULONG_PTR)CurrentThread, 30, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 16232), 1, 0) )
    {
      *(_DWORD *)v6 = 30;
      return KiClearSystemPriority((ULONG_PTR)CurrentThread, v6, v3);
    }
    else
    {
      memset(v7, 0, 0x58uLL);
      v7[10] = (unsigned __int16 *)-1LL;
      v7[0] = (unsigned __int16 *)a1;
      KeGenericCallDpcEx((__int64)MiDemoteSlabEntriesDpc, (__int64)v7);
      _InterlockedExchange((volatile __int32 *)(a1 + 16232), 0);
      *(_DWORD *)v6 = 30;
      KiClearSystemPriority((ULONG_PTR)CurrentThread, v6, v5);
      return MiLogSlabEntriesDemote(v7);
    }
  }
  return result;
}
