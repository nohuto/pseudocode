/*
 * XREFs of ?_EvaluateRelative@@YAJPEBGPEAGK@Z
 * Callers:
 *     ?_EvaluateRelativeInPlace@@YAJPEAGK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1CAppPathReader@@QEAA@XZ
 *     ?_PathExeExists@@YAJPEAG@Z
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _EvaluateRelative(WCHAR *a1, unsigned __int16 *a2)
{
  unsigned __int64 v4; // r9
  signed int v5; // eax
  signed int v6; // ebx
  int v8; // [rsp+20h] [rbp-48h]
  HKEY v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]
  char *v13; // [rsp+50h] [rbp-18h] BYREF

  v9 = 0LL;
  v4 = -1LL;
  v10 = -1;
  v11 = 0LL;
  v12 = -1;
  v13 = 0LL;
  do
  {
    ++v4;
  }
  while ( a1[v4] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v4, v8, &v13) >= 0
    && (unsigned int)CAppPathReader::PathToAppPath(&v9, a2) )
  {
    v5 = _PathExeExists(a2);
    goto LABEL_7;
  }
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_UsePathEnvVarForCommandTemplates) )
  {
    v5 = _PathFindInSystem(a1, a2);
LABEL_7:
    v6 = v5;
    goto LABEL_8;
  }
  v6 = StringCchCopyW((char *)a2, 260LL, (char *)a1);
  if ( v6 >= 0 )
  {
    v6 = (unsigned int)PathFindOnPathExW((__int64)a2, 0LL, 63LL) == 0 ? 0x800401F5 : 0;
  }
LABEL_8:
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v9);
  return (unsigned int)v6;
}
