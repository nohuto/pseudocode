/*
 * XREFs of ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1801A0F34
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009FEE0 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180070FEC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E51E0 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x18015C6D4 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180162A94 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DecodeStringFromBase64AndWriteBytesToRegistry(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3)
{
  __int64 v5; // rbx
  const WCHAR *v6; // rdi
  const char *v8; // r9
  __int64 result; // rax
  BYTE *v10; // r9
  const char *v11; // r9
  unsigned int LastError; // ebx
  const char *v13; // r9
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  DWORD pcbBinary[4]; // [rsp+40h] [rbp-98h] BYREF
  int v18[4]; // [rsp+50h] [rbp-88h] BYREF
  int v19[4]; // [rsp+60h] [rbp-78h] BYREF
  int v20[4]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v21; // [rsp+80h] [rbp-58h] BYREF
  BYTE *pbBinary[4]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  pcbBinary[0] = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(const WCHAR **)a1;
  if ( !CryptStringToBinaryW(*(LPCWSTR *)a1, v5, 1u, 0LL, pcbBinary, 0LL, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x74A,
             (__int64)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
             v8);
  try
  {
    std::string::string(pbBinary, pcbBinary[0] + 1, 0);
    v10 = (BYTE *)pbBinary;
    if ( pbBinary[3] >= (BYTE *)0x10 )
      v10 = pbBinary[0];
    if ( CryptStringToBinaryW(v6, v5, 1u, v10, pcbBinary, 0LL, 0LL) )
    {
      std::string::resize(pbBinary, pcbBinary[0]);
      *(_OWORD *)v18 = *(_OWORD *)gslp::container_to_bytes<std::string>(&v21, pbBinary);
      *(_OWORD *)v19 = *a3;
      *(_OWORD *)v20 = *a2;
      v15 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v14, (__int64)v20, (__m128i *)v19, (__int64 *)v18, 0);
      v16 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x759,
          (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)(unsigned int)v15);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)pbBinary);
      result = v16;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x755,
                    (__int64)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
                    v11);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)pbBinary);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x75B,
                           (__int64)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
                           v13);
  }
  return result;
}
