/*
 * XREFs of MiAllowProtectionChange
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiResetVirtualMemory
 *     MmProtectVirtualMemory
 * Callees:
 *     MiArbitraryCodeBlocked
 *     MiLockWorkingSetShared
 *     MiQueryAddressState
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiAllowProtectionChange(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        char a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  unsigned int v6; // ebx
  int v10; // edi
  __int64 v11; // rdx
  unsigned __int8 v12; // r12
  unsigned __int64 v13; // rax
  int v14; // ecx
  _WORD v16[2]; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+54h] [rbp-1Ch] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF
  int v19; // [rsp+5Ch] [rbp-14h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-10h] BYREF

  v6 = 0;
  v20 = 0LL;
  v19 = 0;
  v17 = 0;
  v18 = 0;
  v16[0] = 0;
  if ( (a4 & 2) != 0 && (*(_DWORD *)(a3 + 48) & 0xC00) == 3072 && (*(_DWORD *)(a3 + 48) & 0x380) != 0 )
  {
    return 3221225541LL;
  }
  v10 = 0;
  v12 = MiLockWorkingSetShared(a1 + 1664);
  v13 = a5;
  if ( a5 <= a6 )
  {
    while ( 1 )
    {
      MiQueryAddressState(v13, a6, v12, a3, 0LL, &v17, &v19, v16, &v20, &v18);
      v14 = v17;
      if ( v17 == -1 )
      {
        v14 = 0;
      }
      v17 = v14;
      if ( (v14 & 2) == 0 && (a4 & 2) != 0 || (v14 & 2) != 0 && (a4 & 4) != 0 )
      {
        break;
      }
      v13 = v20;
      if ( v20 > a6 )
      {
        goto LABEL_11;
      }
    }
    v10 = 1;
  }
LABEL_11:
  LOBYTE(v11) = v12;
  MiUnlockWorkingSetShared(a1 + 1664, v11);
  if ( v10 )
  {
    return (unsigned int)MiArbitraryCodeBlocked(a2);
  }
  return v6;
}
