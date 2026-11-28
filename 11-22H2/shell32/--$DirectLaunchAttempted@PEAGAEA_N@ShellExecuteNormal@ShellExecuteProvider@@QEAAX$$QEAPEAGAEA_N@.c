/*
 * XREFs of ??$DirectLaunchAttempted@PEAGAEA_N@ShellExecuteNormal@ShellExecuteProvider@@QEAAX$$QEAPEAGAEA_N@Z @ 0x1800FCEF0
 * Callers:
 *     ?TryDirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF074 (-TryDirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 *     _tlgKeywordOn @ 0x1800830E4 (_tlgKeywordOn.c)
 *     ?Provider@ShellExecuteProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x1800D86C4 (-Provider@ShellExecuteProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ShellExecuteProvider::ShellExecuteNormal::DirectLaunchAttempted<unsigned short *,bool &>(
        __int64 a1,
        __int64 *a2,
        char *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r9
  char v8; // cl
  __int64 v9; // r8
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v6 = ShellExecuteProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v8 = *a3;
      v9 = *(_QWORD *)(a1 + 48);
      v11 = *a2;
      LOBYTE(v12) = v8;
      v13 = 0x1000000LL;
      LOBYTE(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                     v7,
                     (int)&dword_18075208A,
                     (int)v9 + 8,
                     v7,
                     (const WCHAR **)&v11,
                     (__int64)&v12,
                     (__int64)&v13);
    }
  }
  return (char)v6;
}
