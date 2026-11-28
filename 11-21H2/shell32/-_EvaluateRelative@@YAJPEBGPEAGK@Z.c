/*
 * XREFs of ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180013290
 * Callers:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800787E0 (SHEvaluateSystemCommandTemplateWithOptions.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180013364 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800133B0 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x1800139F0 (-_PathFindInSystem@@YAJPEBGPEAG_K@Z.c)
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x1800182BC (-_PathExeExists@@YAJPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _EvaluateRelative(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 v4; // r9
  unsigned int v5; // r8d
  unsigned __int64 v6; // r8
  signed int v7; // eax
  signed int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+48h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-18h]

  v10 = 0LL;
  v4 = -1LL;
  v11 = -1;
  v12 = 0LL;
  v13 = -1;
  v14 = 0LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>((_DWORD)a1, (_DWORD)a2, (_DWORD)a1, v4) >= 0
    && CAppPathReader::PathToAppPath((CAppPathReader *)&v10, a2, v5) )
  {
    v7 = _PathExeExists(a2);
    goto LABEL_7;
  }
  if ( !(unsigned int)SHWindowsPolicy(&POLID_UsePathEnvVarForCommandTemplates) )
  {
    v7 = _PathFindInSystem(a1, a2, v6);
LABEL_7:
    v8 = v7;
    goto LABEL_8;
  }
  v8 = StringCchCopyW(a2, 0x104uLL, a1);
  if ( v8 >= 0 )
    v8 = (unsigned int)PathFindOnPathExW(a2, 0LL, 63LL) == 0 ? 0x800401F5 : 0;
LABEL_8:
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v10);
  return (unsigned int)v8;
}
