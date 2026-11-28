/*
 * XREFs of ??0WinTrustStateData@details@SignatureValidation@@QEAA@PEBG@Z @ 0x180339FF0
 * Callers:
 *     ?IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V?$optional@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@@Z @ 0x18033C6AC (-IsFileSigned@SignatureValidation@@YA_NPEBGW4RequiredCertificates@1@V-$optional@$$CBV-$vector@V-.c)
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

SignatureValidation::details::WinTrustStateData *__fastcall SignatureValidation::details::WinTrustStateData::WinTrustStateData(
        SignatureValidation::details::WinTrustStateData *this,
        const unsigned __int16 *a2)
{
  _DWORD *v2; // rdi

  *((_DWORD *)this + 1) = 0;
  v2 = (_DWORD *)((char *)this + 32);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  memset_0((char *)this + 32, 0, 0x58uLL);
  *((_DWORD *)this + 31) = 298896708;
  *((_DWORD *)this + 16) = 1;
  *((_DWORD *)this + 30) = 11191659;
  *((_DWORD *)this + 20) = 1;
  *((_DWORD *)this + 32) = -1073692020;
  *((_DWORD *)this + 33) = -292175281;
  *((_DWORD *)this + 34) = -2146762748;
  *(_DWORD *)this = 32;
  *((_QWORD *)this + 1) = a2;
  *v2 = 88;
  *((_DWORD *)this + 14) = 2;
  *((_DWORD *)this + 26) = 5184;
  *((_QWORD *)this + 9) = this;
  *((_DWORD *)this + 34) = WinVerifyTrust(HWND_MESSAGE|0x2LL, (GUID *)((char *)this + 120), v2);
  return this;
}
