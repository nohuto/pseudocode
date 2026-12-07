/*
 * XREFs of RIMFindTouchDigitizerWithSize
 * Callers:
 *     <none>
 * Callees:
 *     RawInputManagerDeviceObjectReference
 *     RIMLockExclusive
 */

void __fastcall RIMFindTouchDigitizerWithSize(_QWORD *a1, _QWORD *a2)
{
  _QWORD **v4; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax

  v4 = (_QWORD **)(SGDGetUserSessionState(a1) + 320);
  v5 = *v4;
  *a2 = 0LL;
  v7 = SGDGetUserSessionState(v6);
  RIMLockExclusive((PULONG_PTR)(v7 + 240));
  while ( v5 != v4 )
  {
    v9 = v5 - 2;
    if ( *((_BYTE *)v5 + 104) == 2 && (*((_DWORD *)v9 + 68) & 0x80u) != 0 && (v9[32] & 0x400) == 0 )
    {
      v10 = v9[68];
      if ( (unsigned int)(*(_DWORD *)(v10 + 24) - 1) <= 3 )
      {
        v8 = *(_QWORD *)(v10 + 140) - *a1;
        if ( !v8 )
        {
          v8 = *(_QWORD *)(v10 + 148) - a1[1];
        }
        if ( !v8 )
        {
          RawInputManagerDeviceObjectReference(v5 - 2);
          *a2 = v9;
          break;
        }
      }
    }
    v5 = (_QWORD *)*v5;
  }
  v11 = SGDGetUserSessionState(v8);
  *(_QWORD *)(v11 + 248) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v11 + 240), 0);
  KeLeaveCriticalRegion();
}
