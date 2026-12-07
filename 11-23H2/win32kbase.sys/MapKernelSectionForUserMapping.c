/*
 * XREFs of ?MapKernelSectionForUserMapping@@YAJPEAXPEAU_EPROCESS@@_KPEAPEAX@Z
 * Callers:
 *     ?AllocateSharedSection@@YAJKKPEAPEAX00@Z
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@PEAXPEAVDC@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MapKernelSectionForUserMapping(__int64 a1, struct _EPROCESS *a2, __int64 a3, void **a4)
{
  __int64 result; // rax
  __int64 v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+48h] [rbp-10h]
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF
  int v11; // [rsp+7Ch] [rbp+24h]

  v9 = a3;
  v10 = 0;
  v11 = 0;
  *a4 = 0LL;
  LODWORD(v8) = 4;
  LODWORD(v7) = 0;
  LODWORD(v6) = 1;
  result = MmMapViewOfSection(a1, (__int64)a2, (__int64)a4, 0LL, a3, (__int64)&v10, (__int64)&v9, v6, v7, v8);
  if ( (int)result < 0 )
  {
    *a4 = 0LL;
  }
  return result;
}
