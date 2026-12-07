/*
 * XREFs of AcpiEval_PDC
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     AcpiEvaluateMethod
 *     memcpy_s
 */

__int64 __fastcall AcpiEval_PDC(__int64 a1, const void *a2, unsigned __int16 a3)
{
  rsize_t v5; // rbp
  unsigned int v6; // ebx
  __int64 *Pool2; // rax
  __int64 *v8; // rsi
  int v9; // ebx
  int v11; // [rsp+60h] [rbp+18h] BYREF
  PVOID P; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0;
  P = 0LL;
  v5 = a3;
  v6 = a3 + 24;
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v6, (ULONG)1919119952);
  v8 = Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
LABEL_6:
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x20000u);
    return (unsigned int)v9;
  }
  *(_DWORD *)Pool2 = 1130980673;
  *((_DWORD *)Pool2 + 1) = 1128550495;
  *((_DWORD *)Pool2 + 2) = v6;
  *((_DWORD *)Pool2 + 3) = 1;
  *((_WORD *)Pool2 + 9) = v5;
  *((_WORD *)Pool2 + 8) = 2;
  memcpy_s((char *)Pool2 + 20, v5, a2, v5);
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x20000u);
  v9 = AcpiEvaluateMethod(a1, 0, v8, (unsigned int **)&P, &v11);
  ExFreePoolWithTag(v8, (ULONG)0);
  if ( P )
  {
    ExFreePoolWithTag(P, (ULONG)0);
  }
  if ( v9 < 0 )
  {
    goto LABEL_6;
  }
  return (unsigned int)v9;
}
