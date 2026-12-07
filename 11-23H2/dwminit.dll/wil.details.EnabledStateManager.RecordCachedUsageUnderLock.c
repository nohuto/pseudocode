/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ
 * Callers:
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_0374aa0a5d1201b2358c6bce99369c58_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CA@PEAX@Z
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  int *v1; // r15
  int *v3; // rbx
  __int64 v4; // r9
  unsigned int v5; // r12d
  unsigned __int32 v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // edi
  _QWORD *v9; // rsi
  _DWORD v10[9]; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+54h] [rbp-2Ch]
  int v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+5Ch] [rbp-24h]
  int v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+64h] [rbp-1Ch]
  int v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+6Ch] [rbp-14h]

  v1 = (int *)*((_QWORD *)this + 7);
  v3 = (int *)*((_QWORD *)this + 6);
  if ( (unsigned __int64)((char *)v1 - (char *)v3) >= 0x10 )
  {
    while ( v3 != v1 )
    {
      v4 = *((_QWORD *)v3 + 1);
      v5 = *v3;
      _m_prefetchw((const void *)v4);
      v6 = _InterlockedAnd((volatile signed __int32 *)v4, 0xFFC0401E);
      v7 = (v6 >> 1) & 0xF;
      if ( v7 )
      {
        _m_prefetchw((const void *)(v4 + 4));
        v7 &= ~_InterlockedOr((volatile signed __int32 *)(v4 + 4), v7);
      }
      v10[0] = 2;
      v10[1] = v7 & 1;
      v10[2] = 6;
      v10[3] = ((unsigned __int8)v7 >> 1) & 1;
      v10[4] = 3;
      v10[5] = ((unsigned __int8)v7 >> 2) & 1;
      v10[6] = 7;
      v12 = 4;
      v10[8] = 0;
      v10[7] = v7 >= 8;
      if ( (v6 & 0x4000) != 0 )
      {
        v11 = 0;
        v13 = (v6 >> 5) & 0x1FF;
      }
      else
      {
        v13 = 0;
        v11 = (v6 >> 5) & 0x1FF;
      }
      v14 = 1;
      v16 = 5;
      if ( (v6 & 0x400000) != 0 )
      {
        v15 = 0;
        v17 = (v6 >> 15) & 0x7F;
      }
      else
      {
        v17 = 0;
        v15 = (v6 >> 15) & 0x7F;
      }
      v8 = 0;
      v9 = v10;
      do
      {
        if ( HIDWORD(*v9) )
        {
          wil::details::WilApi_RecordFeatureUsage((wil::details *)v5);
        }
        ++v8;
        ++v9;
      }
      while ( v8 < 8 );
      v3 += 4;
    }
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
    if ( g_wil_details_internalRecordFeatureUsage )
    {
      g_wil_details_internalRecordFeatureUsage(0LL);
    }
    else if ( g_wil_details_apiRecordFeatureUsage )
    {
      g_wil_details_apiRecordFeatureUsage(0LL);
    }
  }
}
