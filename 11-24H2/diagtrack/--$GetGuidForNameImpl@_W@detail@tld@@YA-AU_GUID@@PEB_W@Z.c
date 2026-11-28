/*
 * XREFs of ??$GetGuidForNameImpl@_W@detail@tld@@YA?AU_GUID@@PEB_W@Z @ 0x1800AF08C
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD120 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE110 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1800B139C (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 * Callees:
 *     ?Finish@Sha1ForNonSecretPurposes@detail@tld@@QEAAPEAEXZ @ 0x1800AF2AC (-Finish@Sha1ForNonSecretPurposes@detail@tld@@QEAAPEAEXZ.c)
 *     ?Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ @ 0x1800AF334 (-Drain@Sha1ForNonSecretPurposes@detail@tld@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

_OWORD *__fastcall tld::detail::GetGuidForNameImpl<wchar_t>(_OWORD *a1, WCHAR *a2)
{
  unsigned int v2; // eax
  __int64 v5; // rsi
  _BYTE *v6; // rbx
  WCHAR v7; // cx
  unsigned int cchDest; // ebx
  __int64 v9; // rdx
  int v10; // r8d
  WCHAR v11; // si
  int v12; // r14d
  unsigned int v13; // ebx
  __int64 v14; // rcx
  unsigned __int8 *v15; // rax
  __int128 v16; // xmm0
  _OWORD *result; // rax
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-A8h]
  int v20; // [rsp+64h] [rbp-A4h]
  int v21; // [rsp+68h] [rbp-A0h]
  int v22; // [rsp+6Ch] [rbp-9Ch]
  int v23; // [rsp+70h] [rbp-98h]
  int v24; // [rsp+74h] [rbp-94h]
  _BYTE v25[320]; // [rsp+78h] [rbp-90h]
  WCHAR DestStr[16]; // [rsp+1B8h] [rbp+B0h] BYREF

  v20 = 1732584193;
  v2 = 0;
  v18 = 0LL;
  v19 = 0;
  v21 = -271733879;
  v5 = 16LL;
  v22 = -1732584194;
  v23 = 271733878;
  v6 = &tld::detail::NamespaceValue;
  v24 = -1009589776;
  do
  {
    v25[v2] = *v6;
    v2 = v19 + 1;
    v19 = v2;
    if ( v2 == 64 )
    {
      tld::detail::Sha1ForNonSecretPurposes::Drain((tld::detail::Sha1ForNonSecretPurposes *)&v18);
      v2 = v19;
    }
    ++v6;
    --v5;
  }
  while ( v5 );
  v7 = *a2;
  if ( *a2 )
  {
    cchDest = 0;
    while ( 1 )
    {
      v9 = cchDest;
      ++a2;
      v10 = 1;
      if ( (unsigned __int16)(v7 + 10240) <= 0x3FFu && (unsigned __int16)(*a2 + 9216) <= 0x3FFu )
      {
        DestStr[cchDest + 1] = *a2++;
        v10 = 2;
      }
      v11 = *a2;
      cchDest += v10;
      DestStr[v9] = v7;
      if ( !v11 || cchDest >= 0xF )
      {
        LCMapStringEx(&LocaleName, 0xA00u, DestStr, cchDest, DestStr, cchDest, 0LL, 0LL, 0LL);
        v12 = 2 * cchDest;
        v13 = 0;
        if ( v12 )
        {
          v14 = v19;
          do
          {
            v25[v14] = *((_BYTE *)DestStr + v13);
            v14 = v19 + 1;
            v19 = v14;
            if ( (_DWORD)v14 == 64 )
            {
              tld::detail::Sha1ForNonSecretPurposes::Drain((tld::detail::Sha1ForNonSecretPurposes *)&v18);
              v14 = v19;
            }
            ++v13;
          }
          while ( v13 != v12 );
        }
        if ( !v11 )
          break;
        cchDest = 0;
      }
      v7 = *a2;
    }
  }
  v15 = tld::detail::Sha1ForNonSecretPurposes::Finish((tld::detail::Sha1ForNonSecretPurposes *)&v18);
  v15[7] = v15[7] & 0xF | 0x50;
  v16 = *(_OWORD *)v15;
  result = a1;
  *a1 = v16;
  return result;
}
