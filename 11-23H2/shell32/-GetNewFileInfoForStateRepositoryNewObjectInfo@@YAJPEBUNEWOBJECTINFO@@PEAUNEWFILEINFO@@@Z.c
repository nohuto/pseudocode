/*
 * XREFs of ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805E45A8
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1805E8F8C (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z @ 0x1805E3550 (-ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z.c)
 */

__int64 __fastcall GetNewFileInfoForStateRepositoryNewObjectInfo(__int64 a1, struct NEWFILEINFO *a2)
{
  __int128 v2; // rcx
  const unsigned __int16 *v3; // r8
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebp
  __int64 v14; // rdx
  const WCHAR *v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  char **v18; // r14
  __int64 v19; // [rsp+20h] [rbp-28h]
  __int64 v20; // [rsp+20h] [rbp-28h]
  __int64 v21; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)&v2 = a1;
  v3 = (const unsigned __int16 *)(v2 + 2496);
  *((_QWORD *)&v2 + 1) = v2 + 1976;
  v5 = v2;
  if ( v2 == 0xFFFFFFFFFFFFF640uLL )
  {
    v6 = -2147024809;
    v7 = 785LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  *(_QWORD *)&v2 = v2 + 1188;
  if ( **((_WORD **)&v2 + 1) )
  {
    v9 = -1LL;
    *(_DWORD *)a2 = 4;
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(v2 + 2 * v10) );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v2, (__int64)a2, (const WCHAR *)v2, v10, v19, (char **)a2 + 3);
    if ( v13 < 0 )
    {
      v14 = 792LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v13);
      return (unsigned int)v13;
    }
    v15 = (const WCHAR *)(v5 + 1448);
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v15, v16, v20, (char **)a2 + 4);
    if ( v13 < 0 )
    {
      v14 = 793LL;
      goto LABEL_9;
    }
    *((_DWORD *)a2 + 10) = *(_DWORD *)(v5 + 1968);
    *((_DWORD *)a2 + 11) = *(_DWORD *)(v5 + 1972);
    v18 = (char **)((char *)a2 + 8);
    do
      ++v9;
    while ( *(_WORD *)(*((_QWORD *)&v2 + 1) + 2 * v9) );
    v6 = _AllocStringWorker<CTCoAllocPolicy>(v2, v17, *((const WCHAR **)&v2 + 1), v9, v21, v18);
    if ( v6 < 0 )
    {
      v7 = 796LL;
      goto LABEL_3;
    }
  }
  else
  {
    *(_DWORD *)a2 = 2;
    v6 = ConstructPathToTemplateFile(
           (const unsigned __int16 *)v2,
           (const unsigned __int16 *)(v5 + 1448),
           v3,
           (unsigned __int16 **)a2 + 1);
    if ( v6 < 0 )
    {
      v7 = 804LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
