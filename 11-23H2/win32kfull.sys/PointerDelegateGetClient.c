/*
 * XREFs of ?PointerDelegateGetClient@@YAHGKPEAUtagDELEGATEPOINTERMAP@@@Z
 * Callers:
 *     ValidateDelegatePointerList
 * Callees:
 *     __security_check_cookie
 *     INPUTDEST_FROM_PWND
 *     memset_0
 */

__int64 __fastcall PointerDelegateGetClient(__int64 a1, __int64 a2, struct tagDELEGATEPOINTERMAP *a3)
{
  unsigned int v4; // esi
  unsigned __int16 v5; // bx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int128 *v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  __int128 v13; // xmm4
  __int128 v14; // xmm5
  __int128 v15; // xmm6
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-128h]
  _DWORD v18[28]; // [rsp+30h] [rbp-118h] BYREF
  _BYTE v19[80]; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+F0h] [rbp-58h]
  int v21; // [rsp+FCh] [rbp-4Ch]

  v4 = a2;
  v5 = a1;
  v6 = SGDGetUserSessionState(a1, a2, a3);
  LODWORD(v17) = 0;
  CTouchProcessor::DelegateCapture(*(_QWORD *)(v6 + 3432), (__int64)v19, v5, v4, v17);
  if ( v21 != 2 )
  {
    return 0LL;
  }
  v7 = v20;
  if ( !v20 || *(_QWORD *)(v20 + 16) == gptiCurrent )
  {
    return 0LL;
  }
  *(_WORD *)a3 = v5;
  *((_DWORD *)a3 + 1) = v4;
  memset_0((char *)a3 + 8, 0, 0x70uLL);
  v8 = (__int128 *)INPUTDEST_FROM_PWND(v18, v7);
  v9 = *v8;
  v10 = v8[1];
  v11 = v8[2];
  v12 = v8[3];
  v13 = v8[4];
  v14 = v8[5];
  v15 = v8[6];
  result = 1LL;
  *(_OWORD *)((char *)a3 + 8) = v9;
  *((_DWORD *)a3 + 30) = 1;
  *(_OWORD *)((char *)a3 + 24) = v10;
  *(_OWORD *)((char *)a3 + 40) = v11;
  *(_OWORD *)((char *)a3 + 56) = v12;
  *(_OWORD *)((char *)a3 + 72) = v13;
  *(_OWORD *)((char *)a3 + 88) = v14;
  *(_OWORD *)((char *)a3 + 104) = v15;
  return result;
}
