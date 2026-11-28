/*
 * XREFs of ?AppendUInt64@StringBuilder@Common@@QEAAJ_K@Z @ 0x180152CAC
 * Callers:
 *     ?PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@Z @ 0x18013FC00 (-PopulateErrorInfoFromFailure@Logging@@SAXAEAVStringBufferBuilder@Common@@AEBUFailureInfo@wil@@@.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800AEEEC (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Encode@UInt64@Common@@SAJ_KPEAGKPEAK@Z @ 0x180155064 (-Encode@UInt64@Common@@SAJ_KPEAGKPEAK@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall Common::StringBuilder::AppendUInt64(Common::StringBuilder *this, unsigned __int64 a2)
{
  unsigned int *v2; // rax
  unsigned int v4; // esi
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 v9[24]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (unsigned int *)*((_QWORD *)this + 1);
  v8 = 0;
  v4 = *v2;
  v5 = Common::UInt64::Encode(a2, v9, a2, &v8);
  v6 = v5;
  if ( v5 >= 0 )
    return (unsigned int)Common::StringBuilder::InsertChars(this, v4, v9, v8 - 1);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC5,
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
