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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int128 v20; // [rsp+28h] [rbp-70h] BYREF
  __int64 v21; // [rsp+38h] [rbp-60h]
  __int128 v22; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+50h] [rbp-48h]
  _OWORD v24[3]; // [rsp+58h] [rbp-40h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (_OWORD *)MmUserProbeAddress;
  }
  v24[0] = *a3;
  v24[1] = a3[1];
  v24[2] = a3[2];
  v8 = (unsigned __int64 *)ValidateHwnd(a1);
  v11 = 0;
  if ( v8 )
  {
    v12 = HMValidateHandle(a2, 8u);
    if ( v12 )
    {
      *(_QWORD *)&v20 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v20;
      *((_QWORD *)&v20 + 1) = v8;
      HMLockObject((__int64)v8);
      *(_QWORD *)&v22 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v22;
      *((_QWORD *)&v22 + 1) = v12;
      HMLockObject(v12);
      v11 = xxxTranslateAccelerator(v8, v12, (__int64)v24);
      ThreadUnlock1(v14, v13, v15);
      ThreadUnlock1(v17, v16, v18);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6, v9, v10);
  return v11;
}
