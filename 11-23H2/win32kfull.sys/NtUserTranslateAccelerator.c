/*
 * XREFs of NtUserTranslateAccelerator
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandle
 *     xxxTranslateAccelerator
 */

__int64 __fastcall NtUserTranslateAccelerator(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rsi
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int128 v21; // [rsp+28h] [rbp-70h] BYREF
  __int64 v22; // [rsp+38h] [rbp-60h]
  __int128 v23; // [rsp+40h] [rbp-58h] BYREF
  __int64 v24; // [rsp+50h] [rbp-48h]
  _OWORD v25[3]; // [rsp+58h] [rbp-40h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (_OWORD *)MmUserProbeAddress;
  }
  v25[0] = *a3;
  v25[1] = a3[1];
  v25[2] = a3[2];
  v8 = (unsigned __int64 *)ValidateHwnd(a1);
  v11 = 0;
  if ( v8 )
  {
    v12 = HMValidateHandle(a2, 8u);
    if ( v12 )
    {
      *(_QWORD *)&v21 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v21;
      *((_QWORD *)&v21 + 1) = v8;
      HMLockObject((__int64)v8);
      *(_QWORD *)&v23 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v23;
      *((_QWORD *)&v23 + 1) = v12;
      HMLockObject(v12);
      v11 = xxxTranslateAccelerator(v8, v12, (__int64)v25, v13);
      ThreadUnlock1(v15, v14, v16);
      ThreadUnlock1(v18, v17, v19);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6, v9, v10);
  return v11;
}
