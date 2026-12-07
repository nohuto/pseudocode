/*
 * XREFs of _anonymous_namespace_::TryGetFilePublisher
 * Callers:
 *     _anonymous_namespace_::DoRequestorAndForegroundPublisherMatch
 *     _anonymous_namespace_::TryGetProcessPublisher
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$FilePublisherRetrieved@PEBGAEAPEAG@PinManagerTelemetry@@SAX$$QEAPEBGAEAPEAG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall anonymous_namespace_::TryGetFilePublisher(_QWORD *a1, LPCWSTR *a2)
{
  const WCHAR *v3; // rsi
  DWORD FileVersionInfoSize; // eax
  const char *v5; // r9
  void *v6; // rdi
  __int64 v7; // r8
  _QWORD *result; // rax
  const WCHAR *v11; // [rsp+40h] [rbp-58h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-50h] BYREF
  LPCVOID pBlock[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h]
  DWORD dwHandle; // [rsp+68h] [rbp-30h] BYREF
  unsigned int puLen; // [rsp+6Ch] [rbp-2Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = *a2;
  FileVersionInfoSize = GetFileVersionInfoSizeExW(2u, *a2, &dwHandle);
  try
  {
    if ( FileVersionInfoSize )
    {
      *(_OWORD *)pBlock = 0LL;
      v14 = 0LL;
      std::vector<unsigned char>::_Resize<std::_Value_init_tag>((__int64 *)pBlock, FileVersionInfoSize);
      v6 = (void *)pBlock[0];
      if ( GetFileVersionInfoExW(2u, v3, 0, LODWORD(pBlock[1]) - LODWORD(pBlock[0]), (LPVOID)pBlock[0])
        && VerQueryValueW(v6, L"\\StringFileInfo\\040904B0\\CompanyName", &lpBuffer, &puLen) )
      {
        v11 = v3;
        PinManagerTelemetry::FilePublisherRetrieved<unsigned short const *,unsigned short * &>(
          (__int64 *)&v11,
          (__int64 *)&lpBuffer);
        std::wstring::wstring(a1, lpBuffer, v7);
        if ( v6 )
        {
          std::_Deallocate<16,0>(v6, v14 - (_QWORD)v6);
        }
        return a1;
      }
      if ( v6 )
      {
        std::_Deallocate<16,0>(v6, v14 - (_QWORD)v6);
      }
    }
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[3] = 7LL;
    *(_WORD *)a1 = 0;
    result = a1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x217,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      v5);
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[2] = 0LL;
    a1[3] = 7LL;
    *(_WORD *)a1 = 0;
    return a1;
  }
  return result;
}
