/*
 * XREFs of GreGetTransform
 * Callers:
 *     NtGdiGetTransform
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vInitPageToDevice@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@PEAVMATRIX@@@Z
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GreGetTransform(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v10[4]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-9h] BYREF
  _OWORD v12[2]; // [rsp+70h] [rbp+17h] BYREF
  int v13; // [rsp+90h] [rbp+37h]

  v5 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v10, a1);
  if ( v10[0] )
  {
    v6 = a2;
    LODWORD(v6) = a2 | 0x80000000;
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)v9, (struct XDCOBJ *)v10, v6);
    v13 = 0;
    v7 = v9[0];
    memset(v12, 0, sizeof(v12));
    if ( v9[0] )
    {
      goto LABEL_6;
    }
    if ( a2 == 772 )
    {
      EXFORMOBJ::vInitPageToDevice((EXFORMOBJ *)v9, (struct XDCOBJ *)v10, (struct MATRIX *)v12);
      v7 = v9[0];
    }
    if ( v7 )
    {
LABEL_6:
      EXFORMOBJ::vGetCoefficient((__int64)v9, a3);
      v5 = 1;
    }
  }
  if ( v10[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v10);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
  return v5;
}
