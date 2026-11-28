/*
 * XREFs of ??R_lambda_96b80b52dbd06b310b78a9a4e20045d6_@@QEBAJXZ @ 0x1801A86DC
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1801A9C30 (-MoveNext@-$SimpleVectorIterator@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Securi.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_7b8387b4428f8bed5571135741aa7adf_@@V_lambda_41bdaad4e3f41ea870d340569bb01137_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_7b8387b4428f8bed5571135741aa7adf_@@AEBV_lambda_41bdaad4e3f41ea870d340569bb01137_@@@Z @ 0x1801A711C (--$AtomicUpdate@V_lambda_7b8387b4428f8bed5571135741aa7adf_@@V_lambda_41bdaad4e3f41ea870d340569bb.c)
 *     ??R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z @ 0x1801A8688 (--R_lambda_7a20a6bc5846f124dfbaaf85794744e2_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall _lambda_96b80b52dbd06b310b78a9a4e20045d6_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  _BYTE ***v2; // rdx
  volatile signed __int32 *v3; // rcx
  bool v4; // zf
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = (_BYTE ***)a1[2];
  v6[0] = a1[1];
  v7 = v1;
  v3 = (volatile signed __int32 *)(v1 + 40);
  v4 = *(_BYTE *)(v1 + 56) == 0;
  v6[1] = &v7;
  if ( v4 )
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_7b8387b4428f8bed5571135741aa7adf_,_lambda_41bdaad4e3f41ea870d340569bb01137_>(
             v3,
             (__int64)v6,
             v2);
  else
    return _lambda_7a20a6bc5846f124dfbaaf85794744e2_::operator()((__int64)v6, *v3, (_DWORD *)(v1 + 40));
}
