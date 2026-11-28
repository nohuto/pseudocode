/*
 * XREFs of wil_details_RecordCachedUsage @ 0x180012BCC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z @ 0x180001AE0 (-_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_0374aa0a5d1201b2358c6bce99369c58_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180001D00 (-_lambda_invoker_cdecl_@_lambda_0374aa0a5d1201b2358c6bce99369c58_@@CA@PEAU_TP_CALLBACK_INSTANCE@.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18001BE2C (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180001DC0 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     __security_check_cookie @ 0x180010580 (__security_check_cookie.c)
 */

void __fastcall wil_details_RecordCachedUsage(wil::details *this, __int64 a2)
{
  unsigned int v3; // esi
  unsigned __int32 v4; // ecx
  unsigned int v5; // edx
  unsigned int v6; // ebx
  unsigned int *v7; // rdi
  __int64 v8; // rax
  _DWORD v9[9]; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+44h] [rbp-2Ch]
  int v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+4Ch] [rbp-24h]
  int v13; // [rsp+50h] [rbp-20h]
  int v14; // [rsp+54h] [rbp-1Ch]
  int v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+5Ch] [rbp-14h]

  v3 = (unsigned int)this;
  _m_prefetchw((const void *)a2);
  v4 = _InterlockedAnd((volatile signed __int32 *)a2, 0xFFC0401E);
  v5 = (v4 >> 1) & 0xF;
  if ( v5 )
  {
    _m_prefetchw((const void *)(a2 + 4));
    v5 &= ~_InterlockedOr((volatile signed __int32 *)(a2 + 4), v5);
  }
  v9[0] = 2;
  v9[1] = v5 & 1;
  v9[2] = 6;
  v9[3] = ((unsigned __int8)v5 >> 1) & 1;
  v9[4] = 3;
  v9[5] = ((unsigned __int8)v5 >> 2) & 1;
  v9[6] = 7;
  v9[7] = v5 >= 8;
  v9[8] = 0;
  v11 = 4;
  if ( (v4 & 0x4000) != 0 )
  {
    v10 = 0;
    v12 = (v4 >> 5) & 0x1FF;
  }
  else
  {
    v10 = (v4 >> 5) & 0x1FF;
    v12 = 0;
  }
  v13 = 1;
  v15 = 5;
  if ( (v4 & 0x400000) != 0 )
  {
    v14 = 0;
    v16 = (v4 >> 15) & 0x7F;
  }
  else
  {
    v14 = (v4 >> 15) & 0x7F;
    v16 = 0;
  }
  v6 = 0;
  v7 = v9;
  do
  {
    v8 = HIDWORD(*(_QWORD *)v7);
    if ( (_DWORD)v8 )
      wil::details::WilApi_RecordFeatureUsage((wil::details *)v3, *v7, (unsigned int)v8, 0LL);
    ++v6;
    v7 += 2;
  }
  while ( v6 < 8 );
}
