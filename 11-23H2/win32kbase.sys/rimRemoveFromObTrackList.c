/*
 * XREFs of rimRemoveFromObTrackList
 * Callers:
 *     RawInputManagerObjectDelete
 *     RIMUnregisterForInput
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall rimRemoveFromObTrackList(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rax

  v2 = SGDGetUserSessionState(a1);
  RIMLockExclusive((PULONG_PTR)(v2 + 240));
  v3 = (_QWORD *)(a1 + 16);
  v4 = *v3;
  if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  v3[1] = v3;
  *v3 = v3;
  v6 = SGDGetUserSessionState(v4);
  *(_QWORD *)(v6 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 240), 0);
  KeLeaveCriticalRegion();
}
