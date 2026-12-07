/*
 * XREFs of DxgGetCaptureAddressCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgGetCaptureAddressCB(unsigned int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rdi
  unsigned int v5; // ecx
  __int64 v6; // r9
  __int64 v7; // r8
  int v8; // ecx
  int v9; // ecx
  _EX_RUNDOWN_REF *v10; // rdx
  __int64 v11; // rcx
  bool v12; // cf
  _EX_RUNDOWN_REF *v13; // rax
  __int64 v14; // r9
  ULONG_PTR Count; // rdx
  unsigned int v16; // ebx
  _EX_RUNDOWN_REF *v18; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v20[8]; // [rsp+70h] [rbp-48h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-40h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v20);
  a1[1] = 0;
  *((_QWORD *)a1 + 1) = 0LL;
  Current = DXGPROCESS::GetCurrent(v3, v2);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v19, Current);
  v5 = (*a1 >> 6) & 0xFFFFFF;
  if ( v5 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_7;
  }
  v6 = *((_QWORD *)Current + 35);
  v7 = 2LL * v5;
  v8 = *(_DWORD *)(v6 + 16LL * v5 + 8);
  if ( ((*a1 >> 25) & 0x60) != (v8 & 0x60) )
  {
    goto LABEL_7;
  }
  if ( (v8 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v9 = v8 & 0x1F;
  if ( !v9 )
  {
    goto LABEL_7;
  }
  if ( v9 != 5 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v10 = 0LL;
    goto LABEL_8;
  }
  v10 = *(_EX_RUNDOWN_REF **)(v6 + 8 * v7);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v18, v10);
  if ( !v18 )
  {
    goto LABEL_18;
  }
  v11 = *(_QWORD *)(v18[1].Count + 16);
  if ( !v11 || !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(v11 + 16)) )
  {
    goto LABEL_18;
  }
  v12 = KeGetCurrentIrql() < 2u;
  v13 = v18;
  if ( !v12 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(v18[1].Count + 16) + 16LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
    {
      WdLogSingleEntry5(0LL, 275LL, 20LL, v14, 0LL, 0LL);
      v13 = v18;
    }
  }
  Count = v13[6].Count;
  if ( (*(_DWORD *)(Count + 4) & 0x20) != 0 && (v13[9].Count & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, unsigned int *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13[1].Count + 16) + 760LL)
                                                                                               + 8LL)
                                                                                   + 208LL))(
      *(_QWORD *)(*(_QWORD *)(v13[1].Count + 16) + 768LL),
      *(_QWORD *)(Count + 8),
      a1 + 1,
      a1 + 2,
      0LL);
    v16 = 0;
  }
  else
  {
LABEL_18:
    WdLogSingleEntry1(3LL, *a1);
    v16 = -1073741811;
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v18);
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v19);
  if ( v20[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return v16;
}
