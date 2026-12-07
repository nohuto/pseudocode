/*
 * XREFs of ?bMultToWorld@EXFORMOBJ@@QEAAHPEAVMATRIX@@K@Z
 * Callers:
 *     NtGdiModifyWorldTransform
 * Callees:
 *     ??0EXFORMOBJ@@QEAA@PEAVMATRIX@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall EXFORMOBJ::bMultToWorld(EXFORMOBJ *this, struct MATRIX *a2, int a3)
{
  __int128 v3; // xmm0
  __int128 v5; // xmm1
  _OWORD *v7; // rdx
  _OWORD *v8; // r8
  _BYTE v10[16]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-18h]

  v3 = *(_OWORD *)a2;
  v5 = *((_OWORD *)a2 + 1);
  v12 = *((_DWORD *)a2 + 8);
  v11[0] = v3;
  v11[1] = v5;
  EXFORMOBJ::EXFORMOBJ((EXFORMOBJ *)v10, a2, 0);
  v7 = *(_OWORD **)this;
  if ( a3 == 2 )
  {
    v8 = *(_OWORD **)this;
    v7 = v11;
  }
  else
  {
    v8 = v11;
  }
  return EXFORMOBJ::bMultiply((__int64)v10, (__int64)v7, (__int64)v8, 0LL);
}
