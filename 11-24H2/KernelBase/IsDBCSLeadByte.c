/*
 * XREFs of IsDBCSLeadByte @ 0x180039210
 * Callers:
 *     ?PathCchIsRootA@@YAHPEBD@Z @ 0x180036C48 (-PathCchIsRootA@@YAHPEBD@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180037038 (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180037E9C (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathIsRelativeWorkerA@@YAHPEBD@Z @ 0x180038350 (-PathIsRelativeWorkerA@@YAHPEBD@Z.c)
 *     ChrCmpA_inline @ 0x1800383A8 (ChrCmpA_inline.c)
 *     CharPrevA @ 0x1800383F0 (CharPrevA.c)
 *     StrStrA @ 0x1800388E0 (StrStrA.c)
 *     PathGetDriveNumberA @ 0x180038A00 (PathGetDriveNumberA.c)
 *     PathFindFileNameA @ 0x180038B80 (PathFindFileNameA.c)
 *     StrChrIA @ 0x180038CA0 (StrChrIA.c)
 *     StrChrA_MB @ 0x180039480 (StrChrA_MB.c)
 *     StrChrA @ 0x180039500 (StrChrA.c)
 *     PathMatchSingleSpec_0 @ 0x1800BDF70 (PathMatchSingleSpec_0.c)
 *     CharUpperA @ 0x1800BE220 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800BE370 (CharUpperBuffA.c)
 *     CharLowerBuffA @ 0x1800CAFA0 (CharLowerBuffA.c)
 *     PathIsLFNFileSpecW @ 0x180105A90 (PathIsLFNFileSpecW.c)
 *     VerpQueryValue16 @ 0x180109ACC (VerpQueryValue16.c)
 *     StrRStrIA @ 0x18010ED80 (StrRStrIA.c)
 *     IsCharLowerA @ 0x18012C7E0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18012C860 (IsCharUpperA.c)
 *     StrRChrIA @ 0x18012D010 (StrRChrIA.c)
 *     StrSpnA @ 0x18012D0A0 (StrSpnA.c)
 *     SHTruncateString @ 0x180139560 (SHTruncateString.c)
 *     PathIsLFNFileSpecA @ 0x180139790 (PathIsLFNFileSpecA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
{
  __int64 v1; // rdx
  _BOOL8 v2; // rax

  if ( gAnsiCodePage == 65001 )
    goto LABEL_4;
  if ( !gpACPHashN )
  {
    SetLastError_0(2u);
    LODWORD(v2) = 0;
    return v2;
  }
  v1 = *(_QWORD *)(gpACPHashN + 48);
  if ( v1 )
    return *(_WORD *)(v1 + 2LL * TestChar) != 0;
  else
LABEL_4:
    LODWORD(v2) = 0;
  return v2;
}
