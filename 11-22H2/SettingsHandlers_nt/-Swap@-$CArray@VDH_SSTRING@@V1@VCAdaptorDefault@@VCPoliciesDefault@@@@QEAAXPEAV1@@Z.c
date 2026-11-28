/*
 * XREFs of ?Swap@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180242E44
 * Callers:
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x180242EE8 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180090428 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

void __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap(int *a1, int *a2)
{
  int v2; // r14d
  void **v3; // rsi
  int v4; // ebp
  __int64 v6; // r15
  void *v8; // rbx
  void *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = (void **)(a1 + 2);
  v4 = a1[1];
  v6 = *((_QWORD *)a1 + 1);
  *((_QWORD *)a1 + 1) = 0LL;
  v9 = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v9);
  *a1 = *a2;
  a1[1] = a2[1];
  v8 = (void *)*((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v3);
  v9 = 0LL;
  *v3 = v8;
  *a2 = v2;
  a2[1] = v4;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a2 + 1);
  *((_QWORD *)a2 + 1) = v6;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v9);
}
