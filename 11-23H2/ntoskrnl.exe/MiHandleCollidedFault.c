/*
 * XREFs of MiHandleCollidedFault
 * Callers:
 *     MiResolveTransitionFault
 * Callees:
 *     MiAddLockedPageCharge
 *     MiIssueFlowThroughFault
 *     MiLockNestedPageAtDpcInline
 *     MiObtainProtoReference
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockProtoPoolPage
 *     MiWaitForCollidedFaultComplete
 */

__int64 __fastcall MiHandleCollidedFault(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v9; // rax
  _DWORD *v10; // rbx
  __int64 result; // rax
  unsigned int v12; // ebx
  char v13; // al
  unsigned __int64 v14; // rax
  int v15; // [rsp+50h] [rbp+8h] BYREF

  if ( ((__int64)KeGetCurrentThread()[1].Queue & 4) != 0 )
  {
    v12 = -1073741663;
LABEL_22:
    _InterlockedAnd64((volatile signed __int64 *)(a4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( a3 )
    {
      MiUnlockProtoPoolPage(a3, 0x11u);
    }
    *a6 = 0;
    return v12;
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( (v9 & 1) != 0 )
  {
    v14 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( *(_BYTE *)v14 == 5 && (*(_DWORD *)(v14 + 56) & 4) != 0 )
    {
      v12 = -1073741801;
      goto LABEL_22;
    }
  }
  if ( (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    v12 = -1073740748;
    goto LABEL_22;
  }
  v10 = a6;
  result = MiIssueFlowThroughFault(a1, a2, a3, *(_QWORD *)a4 - 32LL, a4, a5, a6);
  if ( *v10 == 1 )
  {
    return result;
  }
  if ( *(__int64 *)(a4 + 40) < 0 )
  {
    MiObtainProtoReference(a3, 1);
  }
  v15 = 0;
  v12 = MiWaitForCollidedFaultComplete((unsigned __int64 *)a1, a4, a3, 2u, &v15);
  if ( !v15 )
  {
    if ( a3 )
    {
      MiLockNestedPageAtDpcInline(a3);
      MiRemoveLockedPageChargeAndDecRef(a3);
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( !v12 )
    {
      MiAddLockedPageCharge(a4, 3);
      v13 = *(_BYTE *)(a4 + 34);
      *(_QWORD *)(a4 + 24) ^= (*(_QWORD *)(a4 + 24) ^ (*(_QWORD *)(a4 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
      *(_BYTE *)(a4 + 34) = v13 & 0xF8 | 6;
      MiRemoveLockedPageChargeAndDecRef(a4);
      return 0LL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(a4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( a3 )
    {
      MiUnlockProtoPoolPage(a3, 0x11u);
    }
  }
  return v12;
}
