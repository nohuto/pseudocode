/*
 * XREFs of SepIsMinTCB
 * Callers:
 *     SeQuerySigningPolicy
 * Callees:
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 *     RtlPrefixUnicodeString
 *     SepIsImageInMinTcbList
 *     SepSetSystemPaths
 */

__int64 __fastcall SepIsMinTCB(
        PCUNICODE_STRING String2,
        char a2,
        unsigned __int8 a3,
        char a4,
        _BYTE *a5,
        _BYTE *a6,
        unsigned __int8 *a7)
{
  PESILO CurrentServerSilo; // rax
  volatile signed __int64 *ServerSiloGlobals; // rax
  __int64 v13; // rsi
  __int16 v14; // bp
  unsigned int v15; // ecx
  __int64 v16; // rcx
  wchar_t *Buffer; // rax
  unsigned __int64 v18; // rdx
  int IsImageInMinTcbList; // ecx
  UNICODE_STRING v21; // [rsp+50h] [rbp-28h] BYREF

  v21 = 0LL;
  CurrentServerSilo = PsGetCurrentServerSilo();
  ServerSiloGlobals = (volatile signed __int64 *)PsGetServerSiloGlobals((__int64)CurrentServerSilo);
  v13 = (__int64)(ServerSiloGlobals + 92);
  if ( !_InterlockedCompareExchange64(ServerSiloGlobals + 96, 0LL, 0LL) )
  {
    IsImageInMinTcbList = SepSetSystemPaths(v13);
    if ( IsImageInMinTcbList < 0 )
    {
      return (unsigned int)IsImageInMinTcbList;
    }
  }
  if ( !String2 )
  {
    return (unsigned int)-1073741275;
  }
  v14 = 42;
  v15 = **(unsigned __int16 **)(v13 + 32);
  if ( (unsigned __int16)v15 >= 0x2Au )
  {
    v15 = 42;
  }
  if ( String2->Length <= v15 )
  {
    return (unsigned int)-1073741275;
  }
  if ( String2->Buffer[1] == 63 )
  {
    if ( !RtlPrefixUnicodeString(*(PCUNICODE_STRING *)(v13 + 32), String2, 1u)
      && !RtlPrefixUnicodeString((PCUNICODE_STRING)(*(_QWORD *)(v13 + 32) + 16LL), String2, 1u) )
    {
      return (unsigned int)-1073741275;
    }
    v14 = **(_WORD **)(v13 + 32);
  }
  else if ( !RtlPrefixUnicodeString(&stru_140001400, String2, 1u)
         && !RtlPrefixUnicodeString(&stru_14000AC38, String2, 1u) )
  {
    return (unsigned int)-1073741275;
  }
  v16 = (unsigned __int16)(String2->Length - v14);
  Buffer = String2->Buffer;
  v18 = String2->Length - v16;
  v21.Length = String2->Length - v14;
  v21.MaximumLength = v16;
  v21.Buffer = &Buffer[v18 >> 1];
  IsImageInMinTcbList = SepIsImageInMinTcbList((__int64)&SeMsMinTCBList, 0x11u, &v21, a2, a3, a4, a5, a6, a7);
  if ( IsImageInMinTcbList < 0
    && (SeCiDebugOptions & 1) == 0
    && (_BYTE)KdDebuggerEnabled
    && !(_BYTE)KdDebuggerNotPresent )
  {
    return (unsigned int)SepIsImageInMinTcbList((__int64)L" \"", 9u, &v21, a2, a3, a4, a5, a6, a7);
  }
  return (unsigned int)IsImageInMinTcbList;
}
