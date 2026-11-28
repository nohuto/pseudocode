/*
 * XREFs of App_IsLFNAware @ 0x180318F5C
 * Callers:
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x1803401BC (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18044EE78 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18002AF18 (--1CAppPathReader@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     GetExeType @ 0x180247698 (GetExeType.c)
 *     HasExtension @ 0x180247994 (HasExtension.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1802B5CC0 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall App_IsLFNAware(const WCHAR *a1)
{
  BOOL v2; // edi
  unsigned int ExeType; // eax
  __int64 v4; // rcx
  bool v5; // r12
  __int64 v6; // r15
  HKEY v7; // rsi
  __int64 v8; // r14
  DWORD LastError; // ebx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+50h] [rbp-20h]
  char *v18; // [rsp+58h] [rbp-18h] BYREF

  v2 = 0;
  ExeType = GetExeType(a1);
  v4 = 0LL;
  v13 = 0LL;
  if ( (_WORD)ExeType == 17744 || (_WORD)ExeType == 17742 && HIWORD(ExeType) >= 0x400u )
  {
    v2 = 1;
    v14 = 0LL;
    v10 = -1LL;
    LODWORD(v15) = -1;
    v16 = 0LL;
    v17 = -1;
    v18 = 0LL;
    do
      ++v10;
    while ( a1[v10] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(0LL, ExeType, a1, v10, v12, &v18) >= 0 )
      v2 = CAppPathReader::DoesValueExist((HKEY *)&v14, L"UseShortName") == 0;
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v14);
LABEL_18:
    v4 = v13;
    goto LABEL_19;
  }
  if ( ExeType )
    goto LABEL_19;
  if ( (unsigned int)HasExtension(a1) != 1702389038 )
    goto LABEL_18;
  v14 = &v13;
  v15 = 0LL;
  LOBYTE(v16) = 1;
  v5 = (int)LoadAppExecutionAliasInfoEx(a1, 0LL, &v15) >= 0;
  if ( (_BYTE)v16 )
  {
    v6 = v15;
    v7 = (HKEY)v14;
    v8 = *v14;
    if ( *v14 )
    {
      LastError = GetLastError();
      FreeAppExecutionAliasInfoEx(v8);
      SetLastError(LastError);
    }
    *(_QWORD *)v7 = v6;
  }
  if ( !v5 )
    goto LABEL_18;
  v4 = v13;
  if ( !v13 )
    return v2;
  v2 = 1;
LABEL_19:
  if ( v4 )
    FreeAppExecutionAliasInfoEx(v4);
  return v2;
}
