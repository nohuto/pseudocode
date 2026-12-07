/*
 * XREFs of DxgEnumHandleChildrenCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgEnumHandleChildrenCB(unsigned int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rdi
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // ecx
  _EX_RUNDOWN_REF *v9; // rdx
  __int64 v10; // r9
  unsigned int v11; // edx
  ULONG_PTR Count; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  _EX_RUNDOWN_REF *v16; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v17[24]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v18[8]; // [rsp+70h] [rbp-48h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-40h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v18);
  Current = DXGPROCESS::GetCurrent(v3, v2);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v17, Current);
  v5 = (*a1 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v5 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_7;
  }
  v6 = *((_QWORD *)Current + 35);
  v7 = 2 * v5;
  if ( ((*a1 >> 25) & 0x60) != (*(_BYTE *)(v6 + 8 * v7 + 8) & 0x60) )
  {
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v6 + 8 * v7 + 8) & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v8 = *(_DWORD *)(v6 + 8 * v7 + 8) & 0x1F;
  if ( !v8 )
  {
    goto LABEL_7;
  }
  if ( v8 != 4 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v9 = 0LL;
    goto LABEL_8;
  }
  v9 = *(_EX_RUNDOWN_REF **)(v6 + 8 * v7);
LABEL_8:
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v16, v9);
  if ( !v16 )
  {
    WdLogSingleEntry1(3LL, *a1);
    goto LABEL_18;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(v16[1].Count + 16) + 16LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
    {
      WdLogSingleEntry5(0LL, 275LL, 20LL, v10, 0LL, 0LL);
    }
  }
  v11 = a1[1];
  Count = v16[3].Count;
  v13 = 0;
  if ( v11 )
  {
    while ( Count )
    {
      Count = *(_QWORD *)(Count + 64);
      if ( ++v13 >= v11 )
      {
        goto LABEL_17;
      }
    }
    goto LABEL_18;
  }
LABEL_17:
  if ( !Count )
  {
LABEL_18:
    v14 = 0;
    goto LABEL_20;
  }
  v14 = *(_DWORD *)(Count + 16);
LABEL_20:
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v16);
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v17);
  if ( v18[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return v14;
}
