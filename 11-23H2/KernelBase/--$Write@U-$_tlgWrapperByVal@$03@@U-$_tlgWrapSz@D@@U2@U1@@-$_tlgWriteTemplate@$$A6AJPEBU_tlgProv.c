/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@43@Z @ 0x18005FBF0
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_0b95f1578333fd128a0fee4a8740d6a5___::NotifyFailure @ 0x18005FB80 (wil--details--ThreadFailureCallbackFn__lambda_0b95f1578333fd128a0fee4a8740d6a5___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_0be3b18deac37a70a078f81157ec4985___::NotifyFailure @ 0x18015E530 (wil--details--ThreadFailureCallbackFn__lambda_0be3b18deac37a70a078f81157ec4985___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_6fe7205874ac273a67bd8584f313d4d6___::NotifyFailure @ 0x18015E5B0 (wil--details--ThreadFailureCallbackFn__lambda_6fe7205874ac273a67bd8584f313d4d6___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_804ef6e629d1fc44d9611b082b37b5d0___::NotifyFailure @ 0x18015E630 (wil--details--ThreadFailureCallbackFn__lambda_804ef6e629d1fc44d9611b082b37b5d0___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_a31c3f75597f2d309993426f3b567c1b___::NotifyFailure @ 0x18015E6B0 (wil--details--ThreadFailureCallbackFn__lambda_a31c3f75597f2d309993426f3b567c1b___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_a7da31559d1ff1448ab88c0cad9fa764___::NotifyFailure @ 0x18015E730 (wil--details--ThreadFailureCallbackFn__lambda_a7da31559d1ff1448ab88c0cad9fa764___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_bc084723e89e7dfb8585d0919b1c5cbe___::NotifyFailure @ 0x18015E7B0 (wil--details--ThreadFailureCallbackFn__lambda_bc084723e89e7dfb8585d0919b1c5cbe___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_bd7ede06a21843ba622f3614679665d1___::NotifyFailure @ 0x18015E830 (wil--details--ThreadFailureCallbackFn__lambda_bd7ede06a21843ba622f3614679665d1___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_cbdc356f86d9822f90fd0b63e832c86e___::NotifyFailure @ 0x18015E8B0 (wil--details--ThreadFailureCallbackFn__lambda_cbdc356f86d9822f90fd0b63e832c86e___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_d4c77733b30bd7fcbe0b73416ac93806___::NotifyFailure @ 0x18015E930 (wil--details--ThreadFailureCallbackFn__lambda_d4c77733b30bd7fcbe0b73416ac93806___--NotifyFailure.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::NotifyFailure @ 0x18015E9B0 (wil--details--ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___--NotifyFailure.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180018604 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        const CHAR **a6,
        const CHAR **a7,
        __int64 a8)
{
  __int64 v9; // rcx
  const CHAR *v10; // rdx
  int v11; // eax
  const CHAR *v12; // rdx
  int v13; // ecx
  __int64 v15; // rax
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-39h] BYREF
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
    v15 = -1LL;
    do
      ++v15;
    while ( v10[v15] );
    v11 = v15 + 1;
  }
  else
  {
    v10 = byte_180293D62;
    v11 = 1;
  }
  v23 = v11;
  v22 = v10;
  v24 = 0;
  v12 = *a6;
  if ( *a6 )
  {
    do
      ++v9;
    while ( v12[v9] );
    v13 = v9 + 1;
  }
  else
  {
    v12 = byte_180293D62;
    v13 = 1;
  }
  v17 = a5;
  v19 = v12;
  v20 = v13;
  v21 = 0;
  v18 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_180375290, a2, a3, 0LL, 6u, &v16);
}
