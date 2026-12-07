/*
 * XREFs of ?HampAppInitialize@@YAXPEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@PEAU_HAM_APPLICATION@@@Z
 * Callers:
 *     ?HampAppCreate@@YAJPEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@KPEAPEAU_HAM_APPLICATION@@@Z
 * Callees:
 *     memset_0
 */

void __fastcall HampAppInitialize(struct _HAM_PACKAGE *a1, struct _RM_PSM_KEY *a2, _RTL_SRWLOCK *a3)
{
  __int64 v6; // rdx
  struct _RM_PSM_KEY *v7; // rcx
  _RTL_SRWLOCK *v8; // rax
  __int128 v9; // xmm1
  int v10; // eax

  memset_0(&a3[11], 0, 0x218uLL);
  memset_0(a3, 0, 0x58uLL);
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 3) <= 1 )
  {
    __fastfail(0xEu);
  }
  a3->Ptr = 0LL;
  a3[1].Ptr = 0LL;
  a3[2].Ptr = (PVOID)-1LL;
  a3[4].Ptr = (char *)a1 + 40;
  a3[3].Ptr = (PVOID)1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1 + 3) <= 1 )
  {
    __fastfail(0xEu);
  }
  a3[11].Ptr = a1;
  *(_OWORD *)&a3[73].Ptr = 0LL;
  RtlInitializeSRWLock(a3 + 73);
  LODWORD(a3[74].Ptr) = 0;
  v6 = 3LL;
  a3[76].Ptr = &a3[75];
  a3[75].Ptr = &a3[75];
  v7 = a2;
  v8 = a3 + 12;
  do
  {
    *(_OWORD *)&v8->Ptr = *(_OWORD *)v7;
    *(_OWORD *)&v8[2].Ptr = *((_OWORD *)v7 + 1);
    *(_OWORD *)&v8[4].Ptr = *((_OWORD *)v7 + 2);
    *(_OWORD *)&v8[6].Ptr = *((_OWORD *)v7 + 3);
    *(_OWORD *)&v8[8].Ptr = *((_OWORD *)v7 + 4);
    *(_OWORD *)&v8[10].Ptr = *((_OWORD *)v7 + 5);
    *(_OWORD *)&v8[12].Ptr = *((_OWORD *)v7 + 6);
    v8 += 16;
    v9 = *((_OWORD *)v7 + 7);
    v7 = (struct _RM_PSM_KEY *)((char *)v7 + 128);
    *(_OWORD *)&v8[-2].Ptr = v9;
    --v6;
  }
  while ( v6 );
  *(_OWORD *)&v8->Ptr = *(_OWORD *)v7;
  *(_OWORD *)&v8[2].Ptr = *((_OWORD *)v7 + 1);
  *(_OWORD *)&v8[4].Ptr = *((_OWORD *)v7 + 2);
  *(_OWORD *)&v8[6].Ptr = *((_OWORD *)v7 + 3);
  *(_OWORD *)&v8[8].Ptr = *((_OWORD *)v7 + 4);
  v10 = (LODWORD(a3[77].Ptr) ^ ((unsigned __int8)PsmIsDynamicKey((__int64)a2) << 16)) & 0x10000;
  HIDWORD(a3[77].Ptr) = 128;
  LODWORD(a3[77].Ptr) ^= v10;
  LOWORD(a3[77].Ptr) = 0;
}
