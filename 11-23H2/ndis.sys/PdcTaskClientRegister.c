/*
 * XREFs of PdcTaskClientRegister
 * Callers:
 *     ?ndisMRegisterPDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     memset
 *     PdcPortOpenCommon
 */

__int64 __fastcall PdcTaskClientRegister(__int64 a1, unsigned __int64 *a2)
{
  PVOID Pool2; // rax
  unsigned __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+38h] [rbp-20h]
  unsigned __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'ccdP');
  v4 = (unsigned __int64)Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x40uLL);
    v13 = 0LL;
    *(_DWORD *)v4 = 1667458128;
    *(_DWORD *)(v4 + 32) = 95;
    v5 = PdcPortOpenCommon(v7, v6, v4, &v13, v9, v10, v11, v12, (_EX_RUNDOWN_REF **)(v4 + 40));
    if ( v5 )
    {
      ExFreePoolWithTag((PVOID)v4, 0);
    }
    else
    {
      *a2 = v4;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v5;
}
