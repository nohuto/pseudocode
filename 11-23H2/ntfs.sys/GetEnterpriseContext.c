/*
 * XREFs of GetEnterpriseContext
 * Callers:
 *     SrpGetEnterpriseContext
 *     SrpGetEnterpriseContextToken
 * Callees:
 *     QueryEnterpriseIds
 *     QueryFlags
 *     SrpCreateEnterpriseContext
 */

__int64 __fastcall GetEnterpriseContext(__int64 *a1, _QWORD *a2)
{
  UNICODE_STRING *v2; // rbx
  int v6; // edi
  int v7; // eax
  unsigned __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+38h] BYREF
  UNICODE_STRING *v12; // [rsp+80h] [rbp+40h] BYREF
  UNICODE_STRING *v13; // [rsp+88h] [rbp+48h] BYREF

  v8 = 0LL;
  v2 = 0LL;
  v11 = 0;
  P = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  v6 = QueryFlags(a1, &v8, 0LL);
  if ( v6 < 0 )
  {
    goto LABEL_11;
  }
  v6 = QueryFlags(a1, 0LL, &v10);
  if ( v6 < 0 )
  {
    goto LABEL_11;
  }
  v6 = QueryEnterpriseIds(a1, &v11, &P, &v13);
  if ( v6 >= 0 )
  {
    v7 = SrpCreateEnterpriseContext(v8, v11, v13, &v12);
    v2 = v12;
    v6 = v7;
    if ( v7 >= 0 )
    {
      *a2 = v12;
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v6 < 0 )
  {
LABEL_11:
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
  }
  return (unsigned int)v6;
}
