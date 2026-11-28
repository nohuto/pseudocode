/*
 * XREFs of ?Swap@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180215EF4
 * Callers:
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x180215FCC (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     <none>
 */

int __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Swap(int *a1, int *a2)
{
  __int64 v2; // rbp
  int v4; // r15d
  int v6; // r12d
  __int64 v7; // rsi
  void *v8; // r14
  HANDLE ProcessHeap; // rax
  __int64 v10; // rax
  void *v11; // rdi
  HANDLE v12; // rax

  v2 = *((_QWORD *)a1 + 1);
  v4 = *a1;
  v6 = a1[1];
  *((_QWORD *)a1 + 1) = 0LL;
  *a1 = *a2;
  a1[1] = a2[1];
  v7 = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0LL;
  v8 = (void *)*((_QWORD *)a1 + 1);
  if ( v8 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  v10 = 0LL;
  if ( v7 )
    v10 = v7;
  *((_QWORD *)a1 + 1) = v10;
  *a2 = v4;
  a2[1] = v6;
  v11 = (void *)*((_QWORD *)a2 + 1);
  if ( v11 )
  {
    v12 = GetProcessHeap();
    LODWORD(v10) = HeapFree(v12, 0, v11);
  }
  *((_QWORD *)a2 + 1) = v2;
  return v10;
}
