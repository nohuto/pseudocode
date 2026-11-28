/*
 * XREFs of GetEnterpriseContext @ 0x1C006F6D8
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C003E83C (SrpGetEnterpriseContext.c)
 *     SrpGetEnterpriseContextToken @ 0x1C006FF40 (SrpGetEnterpriseContextToken.c)
 * Callees:
 *     QueryEnterpriseIds @ 0x1C006FBC4 (QueryEnterpriseIds.c)
 *     QueryFlags @ 0x1C006FC5C (QueryFlags.c)
 *     SrpCreateEnterpriseContext @ 0x1C006FD58 (SrpCreateEnterpriseContext.c)
 */

__int64 __fastcall GetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  void *v2; // rbx
  int Flags; // edi
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+28h] [rbp-18h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+38h] BYREF
  void *v12; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  v8 = 0LL;
  v2 = 0LL;
  v11 = 0;
  P = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  *a2 = 0LL;
  Flags = QueryFlags(a1, &v8, 0LL);
  if ( Flags < 0 )
    goto LABEL_11;
  Flags = QueryFlags(a1, 0LL, v10);
  if ( Flags < 0 )
    goto LABEL_11;
  Flags = QueryEnterpriseIds(a1, &v11, &P, &v13);
  if ( Flags >= 0 )
  {
    v7 = SrpCreateEnterpriseContext(v8, v11, v13, &v12);
    v2 = v12;
    Flags = v7;
    if ( v7 >= 0 )
      *a2 = v12;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( Flags < 0 )
  {
LABEL_11:
    if ( v2 )
      ExFreePoolWithTag(v2, 0);
  }
  return (unsigned int)Flags;
}
