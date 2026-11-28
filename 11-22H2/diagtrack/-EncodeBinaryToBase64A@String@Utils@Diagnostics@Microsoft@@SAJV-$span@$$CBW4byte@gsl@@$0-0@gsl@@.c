/*
 * XREFs of ?EncodeBinaryToBase64A@String@Utils@Diagnostics@Microsoft@@SAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180059C90
 * Callers:
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180059B40 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180056634 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18006D7FC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18011713C (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::EncodeBinaryToBase64A(__int64 a1, _QWORD *a2)
{
  _BYTE *v3; // rax
  DWORD v5; // edi
  const BYTE *v6; // rsi
  const char *v7; // r9
  CHAR *v8; // r9
  const char *v9; // r9
  unsigned int LastError; // ebx
  DWORD pcchString; // [rsp+30h] [rbp-38h] BYREF
  LPSTR pszString[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = a2;
  if ( a2[3] >= 0x10uLL )
    v3 = (_BYTE *)*a2;
  a2[2] = 0LL;
  *v3 = 0;
  if ( !*(_QWORD *)a1 )
    return 0LL;
  pcchString = 0;
  v5 = *(_DWORD *)a1;
  v6 = *(const BYTE **)(a1 + 8);
  if ( !CryptBinaryToStringA(v6, *(_DWORD *)a1, 0x40000001u, 0LL, &pcchString) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x7BE,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
             v7);
  std::string::string(pszString, pcchString + 1, 0LL);
  v8 = (CHAR *)pszString;
  if ( pszString[3] >= (LPSTR)0x10 )
    v8 = pszString[0];
  if ( CryptBinaryToStringA(v6, v5, 0x40000001u, v8, &pcchString) )
  {
    std::string::resize(pszString, pcchString, 0LL);
    std::string::operator=((__int64)a2, (__int64)pszString);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(pszString);
    return 0LL;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x7C7,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
                  v9);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(pszString);
    return LastError;
  }
}
