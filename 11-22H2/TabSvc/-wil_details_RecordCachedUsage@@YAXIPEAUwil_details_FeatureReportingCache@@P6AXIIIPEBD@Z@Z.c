/*
 * XREFs of ?wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z @ 0x180001930
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z @ 0x180001870 (-_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_0374aa0a5d1201b2358c6bce99369c58_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180001CE0 (-_lambda_invoker_cdecl_@_lambda_0374aa0a5d1201b2358c6bce99369c58_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18001A128 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180001DA0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     __security_check_cookie @ 0x180010520 (__security_check_cookie.c)
 */

void __fastcall wil_details_RecordCachedUsage(
        wil::details *this,
        struct wil_details_FeatureReportingCache *a2,
        void (*a3)(unsigned int, unsigned int, unsigned int, const char *))
{
  unsigned int v3; // esi
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ett
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  const char **v8; // rdi
  const char *v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+28h] [rbp-48h]
  int v11; // [rsp+2Ch] [rbp-44h]
  int v12; // [rsp+30h] [rbp-40h]
  BOOL v13; // [rsp+34h] [rbp-3Ch]
  int v14; // [rsp+38h] [rbp-38h]
  BOOL v15; // [rsp+3Ch] [rbp-34h]
  int v16; // [rsp+40h] [rbp-30h]
  int v17; // [rsp+44h] [rbp-2Ch]
  __int64 v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  __int64 v21; // [rsp+58h] [rbp-18h]

  v3 = (unsigned int)this;
  _m_prefetchw(a2);
  v4 = *(_DWORD *)a2;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a2, v4 & 0xFFC0401E, v4);
  }
  while ( v5 != v4 );
  v6 = (v4 >> 1) & 0xF;
  if ( v6 )
  {
    _m_prefetchw((char *)a2 + 4);
    v6 &= ~_InterlockedOr((volatile signed __int32 *)a2 + 1, v6);
  }
  LODWORD(v9) = 2;
  HIDWORD(v9) = v6 & 1;
  v10 = 6;
  v11 = ((unsigned __int8)v6 >> 1) & 1;
  v12 = 3;
  v7 = 0;
  v13 = (v6 & 4) != 0;
  v14 = 7;
  v15 = v6 >= 8;
  v16 = 0;
  if ( (v4 & 0x4000) != 0 )
  {
    v17 = 0;
    LODWORD(v18) = 4;
    HIDWORD(v18) = (v4 >> 5) & 0x1FF;
  }
  else
  {
    v17 = (v4 >> 5) & 0x1FF;
    v18 = 4LL;
  }
  v19 = 1;
  if ( (v4 & 0x400000) != 0 )
  {
    v20 = 0;
    LODWORD(v21) = 5;
    HIDWORD(v21) = (v4 >> 15) & 0x7F;
  }
  else
  {
    v20 = (v4 >> 15) & 0x7F;
    v21 = 5LL;
  }
  v8 = &v9;
  do
  {
    if ( (unsigned __int64)*v8 >> 32 )
      wil::details::WilApi_RecordFeatureUsage((wil::details *)v3, (unsigned int)*v8, HIDWORD(*v8), 0, v9);
    ++v7;
    ++v8;
  }
  while ( v7 < 8 );
}
