/*
 * XREFs of ?InitializeStaticMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801DBD6C
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801DB1F0 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800030A4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___ @ 0x1801DA9BC (wil--ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata(
        Microsoft::Diagnostics::MetadataEngine *this,
        char a2)
{
  wchar_t **v3; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int128 *v8[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int16 v10; // [rsp+48h] [rbp-28h]
  __int128 v11; // [rsp+50h] [rbp-20h] BYREF
  wchar_t *v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+90h] [rbp+20h] BYREF

  v3 = &Microsoft::Diagnostics::MetadataEngine::m_staticMetadataNames;
  do
  {
    v12 = v3[2];
    v11 = *(_OWORD *)v3;
    if ( !a2 || (_BYTE)v12 )
    {
      v8[1] = (__int128 *)this;
      v8[0] = &v11;
      wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___(v8);
      if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 18LL) )
      {
        v9 = v11;
        v13 = v6;
        v10 = 2 * WORD4(v11);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
          v5,
          (int)&unk_1803E61E4,
          v6,
          v7,
          &v9,
          (__int64)&v13);
      }
    }
    v3 += 3;
  }
  while ( v3 != &off_18037E280 );
}
