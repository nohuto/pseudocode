/*
 * XREFs of XFORMOBJ_bApplyXform
 * Callers:
 *     NtGdiXFORMOBJ_bApplyXform
 * Callees:
 *     ??0EXFORMOBJ@@QEAA@PEAVMATRIX@@K@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 *     __security_check_cookie
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall XFORMOBJ_bApplyXform(XFORMOBJ *pxo, ULONG iMode, ULONG cPoints, PVOID pvIn, PVOID pvOut)
{
  _DWORD *v5; // rdi
  int *v6; // rbx
  __int64 v7; // rbp
  __int64 *v9; // r14
  struct _POINTL *v10; // rdx
  BOOL result; // eax
  int *v12; // rsi
  int *i; // rax
  _BYTE v14[16]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v15[2]; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+50h] [rbp-38h]

  v5 = pvOut;
  v6 = (int *)pvIn;
  v7 = cPoints;
  v9 = (__int64 *)pxo;
  if ( !pxo || !pvIn || !pvOut )
  {
    return 0;
  }
  if ( !iMode )
  {
    v10 = (struct _POINTL *)pvIn;
    if ( pvIn == pvOut )
    {
      *(_QWORD *)&cPoints = cPoints;
      return EXFORMOBJ::bXform((EXFORMOBJ *)pxo, v10, *(__int64 *)&cPoints);
    }
    if ( (unsigned int)EXFORMOBJ::bXform((__int64)pxo, (__int64)pvIn, (__int64)pvOut, cPoints) )
    {
      while ( v5 < (_DWORD *)((char *)pvOut + 8 * v7) )
      {
        *v5 = (*v5 + 8) >> 4;
        v5[1] = (v5[1] + 8) >> 4;
        v5 += 2;
      }
      return 1;
    }
    return 0;
  }
  if ( iMode == 2 )
  {
    return EXFORMOBJ::bXform((__int64)pxo, (__int64)pvIn, (__int64)pvOut, cPoints);
  }
  v16 = 0;
  memset(v15, 0, sizeof(v15));
  EXFORMOBJ::EXFORMOBJ((EXFORMOBJ *)v14, (struct MATRIX *)v15, 0);
  if ( !(unsigned int)EXFORMOBJ::bInverse((__int64)v14, *v9) )
  {
    return 0;
  }
  if ( iMode != 1 )
  {
    if ( iMode == 3 )
    {
      return EXFORMOBJ::bXform((__int64)v14, (__int64)v6, (__int64)pvOut, v7);
    }
    return 0;
  }
  if ( v6 == pvOut )
  {
    *(_QWORD *)&cPoints = v7;
    pxo = (XFORMOBJ *)v14;
    v10 = (struct _POINTL *)v6;
    return EXFORMOBJ::bXform((EXFORMOBJ *)pxo, v10, *(__int64 *)&cPoints);
  }
  v12 = &v6[2 * v7];
  for ( i = v6; i < v12; i += 2 )
  {
    *i *= 16;
    i[1] *= 16;
  }
  result = EXFORMOBJ::bXform((__int64)v14, (__int64)v6, (__int64)pvOut, v7);
  while ( v6 < v12 )
  {
    *v6 >>= 4;
    v6[1] >>= 4;
    v6 += 2;
  }
  return result;
}
