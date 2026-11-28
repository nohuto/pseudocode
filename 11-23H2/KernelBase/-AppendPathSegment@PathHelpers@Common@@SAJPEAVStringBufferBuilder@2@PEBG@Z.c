/*
 * XREFs of ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x18000F47C
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18000F364 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18002B174 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 * Callees:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18000F524 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18000F580 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     Common::IsPathSeparator @ 0x18000F6A0 (Common--IsPathSeparator.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::PathHelpers::AppendPathSegment(
        struct Common::StringBufferBuilder *a1,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rbx
  __int16 v4; // cx
  __int64 v5; // r8
  unsigned int v6; // edx
  int inserted; // eax
  unsigned int v8; // esi
  int appended; // eax
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-8h]
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( !a2 )
    return 0LL;
  while ( (unsigned __int8)Common::IsPathSeparator(*v2) )
  {
    if ( !++v2 )
      return 0LL;
  }
  if ( !v4 )
    return 0LL;
  v5 = *((_QWORD *)a1 + 1);
  if ( *(_DWORD *)v5
    && !(unsigned __int8)Common::IsPathSeparator(*(unsigned __int16 *)(*(_QWORD *)(v5 + 8)
                                                                     + 2LL * (unsigned int)(*(_DWORD *)v5 - 1)))
    && (inserted = Common::StringBuilder::InsertChars(a1, v6, L"\\", 1u), v8 = inserted, inserted < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (unsigned int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
      (const char *)(unsigned int)inserted,
      v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (unsigned int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
      (const char *)v8,
      v13);
    return v8;
  }
  else
  {
    appended = Common::StringBuilder::AppendString(a1, v2);
    v10 = appended;
    if ( appended >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"onecore\\base\\appmodel\\common\\pathhelpers.cpp",
      (const char *)(unsigned int)appended,
      v12);
    return v10;
  }
}
