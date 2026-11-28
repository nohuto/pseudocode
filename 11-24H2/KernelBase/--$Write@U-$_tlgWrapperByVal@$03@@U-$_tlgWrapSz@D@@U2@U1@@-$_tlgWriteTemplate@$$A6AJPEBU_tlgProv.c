/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@43@Z @ 0x1800B1CCC
 * Callers:
 *     _lambda_0b2c40933f802670b5633eb19ad28cc9_::operator() @ 0x180155F90 (_lambda_0b2c40933f802670b5633eb19ad28cc9_--operator().c)
 *     _lambda_120bcca6d141331816a2f921ec7885da_::operator() @ 0x180156000 (_lambda_120bcca6d141331816a2f921ec7885da_--operator().c)
 *     _lambda_2c555f67b35a0321c4dde4c05a171693_::operator() @ 0x180156070 (_lambda_2c555f67b35a0321c4dde4c05a171693_--operator().c)
 *     _lambda_349542e4110294cf23c7cfc0dc2826fb_::operator() @ 0x1801560E0 (_lambda_349542e4110294cf23c7cfc0dc2826fb_--operator().c)
 *     _lambda_5daaee1bf2a8c1d8e46eb1bbf8bac307_::operator() @ 0x180156150 (_lambda_5daaee1bf2a8c1d8e46eb1bbf8bac307_--operator().c)
 *     _lambda_6681e5bf6a01793d4979610c79c7843d_::operator() @ 0x1801561C0 (_lambda_6681e5bf6a01793d4979610c79c7843d_--operator().c)
 *     _lambda_78a108696515e53b0f2602c5c93a5ace_::operator() @ 0x180156230 (_lambda_78a108696515e53b0f2602c5c93a5ace_--operator().c)
 *     _lambda_96644efa6dfc71f0d52161c93ee425fc_::operator() @ 0x1801562A0 (_lambda_96644efa6dfc71f0d52161c93ee425fc_--operator().c)
 *     _lambda_b4fe8c3f041ef704305c8b82ba7af9fb_::operator() @ 0x180156310 (_lambda_b4fe8c3f041ef704305c8b82ba7af9fb_--operator().c)
 *     _lambda_c2bfac048f38f734398233ac42c3cb40_::operator() @ 0x180156380 (_lambda_c2bfac048f38f734398233ac42c3cb40_--operator().c)
 *     _lambda_e1a3e8daa6d6ed307549aecd7b7d7ee8_::operator() @ 0x1801563F0 (_lambda_e1a3e8daa6d6ed307549aecd7b7d7ee8_--operator().c)
 *     _lambda_eb183cddec20567388a4a08f11ea14c6_::operator() @ 0x180156460 (_lambda_eb183cddec20567388a4a08f11ea14c6_--operator().c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F50 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const CHAR **a6,
        const CHAR **a7,
        __int64 a8)
{
  __int64 v9; // rcx
  const CHAR *v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  const CHAR *v13; // rdx
  int v14; // ecx
  _BYTE v16[32]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-19h]
  __int64 v18; // [rsp+58h] [rbp-11h]
  const CHAR *v19; // [rsp+60h] [rbp-9h]
  int v20; // [rsp+68h] [rbp-1h]
  int v21; // [rsp+6Ch] [rbp+3h]
  const CHAR *v22; // [rsp+70h] [rbp+7h]
  int v23; // [rsp+78h] [rbp+Fh]
  int v24; // [rsp+7Ch] [rbp+13h]
  __int64 v25; // [rsp+80h] [rbp+17h]
  __int64 v26; // [rsp+88h] [rbp+1Fh]

  v25 = a8;
  v9 = -1LL;
  v26 = 4LL;
  v10 = *a7;
  if ( *a7 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v10 = pszBase;
    v12 = 1;
  }
  v23 = v12;
  v22 = v10;
  v24 = 0;
  v13 = *a6;
  if ( *a6 )
  {
    do
      ++v9;
    while ( v13[v9] );
    v14 = v9 + 1;
  }
  else
  {
    v13 = pszBase;
    v14 = 1;
  }
  v17 = a5;
  v19 = v13;
  v20 = v14;
  v21 = 0;
  v18 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(&dword_1803ADE10, a2, a3, 0LL, 6, v16);
}
