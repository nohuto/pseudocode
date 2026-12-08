/*
 * XREFs of ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GetNewFileInfoForStateRepositoryNewObjectInfo(__int64 a1, struct NEWFILEINFO *a2)
{
  const unsigned __int16 *v2; // r8
  __int64 v3; // rbx
  int v6; // ebx
  __int64 v7; // rdx
  const WCHAR *v9; // rcx
  _WORD *v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebp
  __int64 v16; // rdx
  const WCHAR *v17; // r8
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  char **v20; // r14
  __int64 v21; // rbx
  const WCHAR *v22; // rbx
  int v23; // [rsp+20h] [rbp-28h]
  int v24; // [rsp+20h] [rbp-28h]
  int v25; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (const unsigned __int16 *)(a1 + 2496);
  v3 = a1 + 1976;
  if ( *(_OWORD *)&a1 == 0xFFFFFFFFFFFFF640uLL )
  {
    v6 = -2147024809;
    v7 = 785LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v9 = (const WCHAR *)(a1 + 1188);
  if ( *v10 )
  {
    v11 = -1LL;
    *(_DWORD *)a2 = 4;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v9[v12] );
    v15 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v9, (__int64)a2, v9, v12, v23, (char **)a2 + 3);
    if ( v15 < 0 )
    {
      v16 = 792LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v15);
      return (unsigned int)v15;
    }
    v17 = (const WCHAR *)(a1 + 1448);
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v17[v18] );
    v15 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v17, v18, v24, (char **)a2 + 4);
    if ( v15 < 0 )
    {
      v16 = 793LL;
      goto LABEL_9;
    }
    *((_DWORD *)a2 + 10) = *(_DWORD *)(a1 + 1968);
    *((_DWORD *)a2 + 11) = *(_DWORD *)(a1 + 1972);
    v20 = (char **)((char *)a2 + 8);
    do
    {
      ++v11;
    }
    while ( *(_WORD *)(v21 + 2 * v11) );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(a1, v19, v22, v11, v25, v20);
    if ( v6 < 0 )
    {
      v7 = 796LL;
      goto LABEL_3;
    }
  }
  else
  {
    *(_DWORD *)a2 = 2;
    v6 = ConstructPathToTemplateFile(v9, (const unsigned __int16 *)(a1 + 1448), v2, (unsigned __int16 **)a2 + 1);
    if ( v6 < 0 )
    {
      v7 = 804LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
