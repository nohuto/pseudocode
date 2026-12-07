/*
 * XREFs of ?LogFontLoadAttempt@@YAXPEAXW4_W32KFontSourceType@@PEBGH@Z
 * Callers:
 *     ?ScrutinizeFontLoad@@YAJW4_W32KFontSourceType@@PEBG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     _tlgKeywordOn
 *     GetProcessImageFileName
 */

char __fastcall LogFontLoadAttempt(void *a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  void *ProcessImageFileName; // rax
  __int64 v8; // rbx
  const unsigned __int16 *v9; // rcx
  char result; // al
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // [rsp+30h] [rbp-18h] BYREF
  _DWORD v15[5]; // [rsp+34h] [rbp-14h] BYREF

  ProcessImageFileName = GetProcessImageFileName(a1);
  v8 = (__int64)ProcessImageFileName;
  if ( ProcessImageFileName )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)ProcessImageFileName + 1);
  }
  else
  {
    v9 = &word_1C031336C;
  }
  result = EtwFontLoadAttemptEvent((__int64)v9, a2, a3, a4);
  if ( (unsigned int)dword_1C035A1B8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1C035A1B8, 0x200000000000LL);
    if ( result )
    {
      v14 = a4;
      v15[0] = a2;
      result = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                 v11,
                 byte_1C0323F69,
                 v12,
                 v13,
                 (__int64)v15,
                 (__int64)&v14);
    }
  }
  if ( v8 )
  {
    return FreeTmpBuffer(v8);
  }
  return result;
}
