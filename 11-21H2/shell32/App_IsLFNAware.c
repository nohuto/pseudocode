/*
 * XREFs of App_IsLFNAware @ 0x1802BFCA8
 * Callers:
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x1802ED5B0 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803CE6C8 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180013364 (--1CAppPathReader@@QEAA@XZ.c)
 *     HasExtension @ 0x180077E48 (HasExtension.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     GetExeType @ 0x1801E6E7C (GetExeType.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x180272740 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUAPPEXECUTIONALIASINFOEX@@P6AXPEAU1@@Z$1?FreeAppExecutionAliasInfoEx@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802BF5C4 (--1-$unique_storage@U-$resource_policy@PEAUAPPEXECUTIONALIASINFOEX@@P6AXPEAU1@@Z$1-FreeAppExecut.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall App_IsLFNAware(const WCHAR *a1)
{
  BOOL v2; // edi
  unsigned int ExeType; // eax
  __int64 v4; // rdx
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
  v13 = 0LL;
  if ( (_WORD)ExeType == 17744 || (_WORD)ExeType == 17742 && (v4 = 1024LL, HIWORD(ExeType) >= 0x400u) )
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
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(ExeType, v4, a1, v10, v12, &v18) >= 0 )
      v2 = !CAppPathReader::DoesValueExist((HKEY *)&v14, L"UseShortName");
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v14);
  }
  else if ( !ExeType && (unsigned int)HasExtension(a1) == 1702389038 )
  {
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
    if ( v5 && v13 )
      v2 = 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<APPEXECUTIONALIASINFOEX *,void (*)(APPEXECUTIONALIASINFOEX *),&void FreeAppExecutionAliasInfoEx(APPEXECUTIONALIASINFOEX *),wistd::integral_constant<unsigned __int64,0>,APPEXECUTIONALIASINFOEX *,APPEXECUTIONALIASINFOEX *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<APPEXECUTIONALIASINFOEX *,void (*)(APPEXECUTIONALIASINFOEX *),&void FreeAppExecutionAliasInfoEx(APPEXECUTIONALIASINFOEX *),wistd::integral_constant<unsigned __int64,0>,APPEXECUTIONALIASINFOEX *,APPEXECUTIONALIASINFOEX *,0,std::nullptr_t>>(&v13);
  return v2;
}
