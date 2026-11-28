/*
 * XREFs of ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z @ 0x18015D0B4
 * Callers:
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18014E984 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18000F580 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z @ 0x18015D4E8 (-Encode@Guid@Common@@SAJPEBU_GUID@@PEAGKPEAK@Z.c)
 */

__int64 __fastcall Common::StringBuilder::InsertGuid(Common::StringBuilder *this, __int64 a2, const struct _GUID *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v7[4]; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int16 v8[40]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = Common::Guid::Encode(a3, v8, (unsigned int)a3, v7);
  v5 = v4;
  if ( v4 >= 0 )
    return Common::StringBuilder::InsertChars(this, 0, v8, v7[0]);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xEF,
    (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
