/*
 * XREFs of rimFreeSpecificDevFinal
 * Callers:
 *     rimDoRimDevChangeAsyncWorkItem
 *     RIMFreeSpecificDev
 *     RIMFreeSpecificDevOnCreateFailure
 * Callees:
 *     rimDereferenceDev
 *     RIMLockExclusive
 *     RIMRemoveHoldingFrame
 */

LONG_PTR __fastcall rimFreeSpecificDevFinal(__int64 *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  v3 = (_QWORD *)(a2 + 104);
  v5 = *(_QWORD *)(a2 + 104);
  v6 = (__int64)a1;
  if ( (_QWORD *)v5 != v3 )
  {
    if ( *(_QWORD **)(v5 + 8) != v3 || (a1 = (__int64 *)v3[1], (_QWORD *)*a1 != v3) )
    {
      __fastfail(3u);
    }
    *a1 = v5;
    *(_QWORD *)(v5 + 8) = a1;
    v3[1] = v3;
    *v3 = v3;
  }
  if ( (*(_DWORD *)(a2 + 184) & 0x2000) != 0 )
  {
    v8 = SGDGetUserSessionState(a1);
    RIMLockExclusive((PULONG_PTR)(v8 + 240));
    *(_DWORD *)(a2 + 200) |= 4u;
    v10 = SGDGetUserSessionState(v9);
    *(_QWORD *)(v10 + 248) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 240), 0);
    KeLeaveCriticalRegion();
  }
  if ( *(_BYTE *)(a2 + 48) == 2 )
  {
    RIMRemoveHoldingFrame(v6, a2);
  }
  return rimDereferenceDev(a2, v5, a3);
}
