/*
 * XREFs of MiCreatePerNodeZeroingConductor
 * Callers:
 *     MiZeroPageThread
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiNumberNodeDomains
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall MiCreatePerNodeZeroingConductor(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r14
  __int64 v7; // r9
  __int64 v8; // rsi
  _BYTE *PoolMm; // rax
  _BYTE *v10; // rdi
  __int64 v11; // r9
  int v12; // ebx
  __int64 v14; // [rsp+50h] [rbp-48h] BYREF
  __int128 v15; // [rsp+58h] [rbp-40h] BYREF

  v14 = 0LL;
  v6 = *(_QWORD *)(376LL * a2 + qword_140C65B60 + 368);
  v7 = a2;
  LODWORD(v7) = a2 | 0x80000000;
  v8 = *(_QWORD *)(a1 + 16) + 25408LL * a2;
  PoolMm = ExAllocatePoolMm(64LL, 0x3D8uLL, 0x635A694Du, v7);
  v10 = PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  *((_DWORD *)PoolMm + 14) = a2;
  *((_QWORD *)PoolMm + 6) = a1;
  *((_DWORD *)PoolMm + 23) = MiNumberNodeDomains(*(_DWORD *)(v6 + 24));
  v10[60] = a3;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 120LL);
  v15 = *(_OWORD *)*(_QWORD *)v6;
  v12 = PsCreateSystemThreadEx(
          (__int64)&v14,
          0x1FFFFF,
          0LL,
          v11,
          0LL,
          (__int64)MiNodeZeroConductor,
          (__int64)v10,
          &v15,
          0LL);
  if ( v12 < 0 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  else
  {
    *(_QWORD *)(v8 + 23168) = v14;
  }
  return (unsigned int)v12;
}
