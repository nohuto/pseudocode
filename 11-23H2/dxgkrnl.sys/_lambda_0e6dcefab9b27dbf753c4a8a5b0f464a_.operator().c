/*
 * XREFs of _lambda_0e6dcefab9b27dbf753c4a8a5b0f464a_::operator()
 * Callers:
 *     DxgkAttemptOpmVmBusRedirect
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _tlgKeywordOn
 */

char __fastcall lambda_0e6dcefab9b27dbf753c4a8a5b0f464a_::operator()(unsigned int **a1)
{
  unsigned int *v1; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  const CHAR *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int *v8; // rax
  int v9; // ecx
  unsigned int *v10; // rax
  _QWORD v12[5]; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+10h] BYREF
  const CHAR *v15; // [rsp+80h] [rbp+18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  v1 = *a1;
  if ( **a1 == 2303131 && (unsigned int)dword_1C013F8A8 > 5 )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1C013F8A8, 0x400000100000LL);
    v5 = 0LL;
    if ( (_BYTE)v1 )
    {
      v6 = *((_QWORD *)DXGPROCESS::GetCurrent(v4, v3) + 8);
      if ( v6 )
      {
        v5 = *(const CHAR **)(v6 + 96);
      }
      v8 = a1[1];
      v15 = v5;
      v16 = 33556480LL;
      v12[0] = 1LL;
      v9 = *(unsigned __int8 *)v8;
      v10 = *a1;
      v13 = v9;
      v14 = *v10;
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                     v14,
                     byte_1C00A7128,
                     v7,
                     (__int64)v12,
                     (__int64)&v16,
                     (__int64)&v14,
                     (__int64)&v13,
                     &v15,
                     1LL,
                     v12[1],
                     v12[2]);
    }
  }
  return (char)v1;
}
