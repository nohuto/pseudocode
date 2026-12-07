/*
 * XREFs of ??R_lambda_d00b9a672eac66a5b2fa14c54f0daf95_@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4CloudPCState@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     ?FireCPCStateChangedEvent@CloudPCTelemetryCore@@SAXAEBIPEBGAEBUhstring@winrt@@AEBW4CloudPCState@Shell@Internal@Windows@3@30@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 */

_QWORD *__fastcall _lambda_d00b9a672eac66a5b2fa14c54f0daf95_::operator()(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rcx
  wchar_t *v5; // rdx

  if ( !(_DWORD)a3 )
  {
    v5 = L"Connecting";
    goto LABEL_14;
  }
  a3 = (unsigned int)(a3 - 1);
  if ( !(_DWORD)a3 )
  {
    v5 = L"Connected";
    goto LABEL_14;
  }
  a3 = (unsigned int)(a3 - 1);
  if ( !(_DWORD)a3 )
  {
    v5 = L"UserInputNeeded";
    goto LABEL_14;
  }
  a3 = (unsigned int)(a3 - 1);
  if ( !(_DWORD)a3 )
  {
    v5 = L"Disconnected";
    goto LABEL_14;
  }
  a3 = (unsigned int)(a3 - 95);
  if ( !(_DWORD)a3 )
  {
    v5 = L"PhysicalDeviceAccess";
LABEL_14:
    v4 = a2;
    goto LABEL_15;
  }
  v4 = a2;
  if ( (_DWORD)a3 == 1 )
  {
    v5 = L"Recovering";
  }
  else
  {
    v5 = (wchar_t *)L"Unknown";
  }
LABEL_15:
  std::wstring::wstring(v4, v5, a3);
  return a2;
}
