/*
 * XREFs of cCapString
 * Callers:
 *     ?bAppendSysDirectory@@YAHPEAGPEBGI@Z
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     ?bCheckAndCapThePath@@YAHPEAGPEBGKK@Z
 *     ?bFoundExactMatch@MAPPER@@QEAAHPEAPEAU_FONTHASH@@H@Z
 *     ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ?bInsert@FHOBJ@@QEAAHAEAVPFEOBJ@@@Z
 *     ?bLoadAFont@PUBLIC_PFTOBJ@@QEAAHPEBGPEAKKPEAPEAVPFF@@PEAU_EUDCLOAD@@H@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?pfsubAlternateFacename@@YAPEAU_FONTSUB@@PEBG@Z
 *     ?vDelete@FHOBJ@@QEAAXAEAVPFEOBJ@@@Z
 *     bAddFlEntry
 *     DrawFrameControl
 *     FontAssocDefaultRoutine
 *     hfontCreate
 *     QueryRegistryFontMapperFamilyFallbackListRoutine
 *     vProcessEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall cCapString(WCHAR *a1, WCHAR *a2, int a3)
{
  WCHAR *v4; // rbx
  WCHAR *v5; // r9
  __int64 v6; // rbx
  __int64 result; // rax
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  DestinationString = 0LL;
  v4 = a2;
  v5 = &a2[a3 - 1];
  if ( a2 < v5 )
  {
    do
    {
      if ( !*v4 )
      {
        break;
      }
      ++v4;
    }
    while ( v4 < v5 );
  }
  v6 = v4 - a2;
  if ( (_DWORD)v6 )
  {
    SourceString.Buffer = a2;
    SourceString.MaximumLength = 2 * a3;
    DestinationString.MaximumLength = 2 * a3;
    SourceString.Length = 2 * v6;
    DestinationString.Buffer = a1;
    RtlUpcaseUnicodeString(&DestinationString, &SourceString, 0);
  }
  result = (unsigned int)v6;
  a1[(int)v6] = 0;
  return result;
}
