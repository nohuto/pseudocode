/*
 * XREFs of ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x1800815F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x1806B835C (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall IconGridItemWorker::Validate(
        IconGridItemWorker *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        bool *a4)
{
  const WCHAR *v4; // r12
  __int16 v5; // si
  __int64 v10; // rdi
  int v11; // r13d
  float v12; // xmm1_4
  float v13; // xmm1_4
  int v15; // ebx
  __int64 v16; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (const WCHAR *)*((_QWORD *)this + 3);
  v5 = 0;
  if ( !v4 )
  {
    v15 = FailValidation(L"IconGridItemWorker has null name", a2, a3, a4);
    if ( v15 < 0 )
    {
      v16 = 45LL;
      goto LABEL_22;
    }
    return (unsigned int)v15;
  }
  v10 = *((_QWORD *)this + 5);
  if ( *(_BYTE *)(v10 + 17) )
  {
    v11 = *((_DWORD *)this + 8);
    if ( *(__int16 *)(v10 + 24) <= 0 )
      goto LABEL_14;
    while ( *(_DWORD *)(*(_QWORD *)(v10 + 40) + 4LL * v5) != v11
         || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v10 + 32) + 8LL * v5), -1, v4, -1, 1) != 2 )
    {
      if ( ++v5 >= *(__int16 *)(v10 + 24) )
        goto LABEL_14;
    }
    if ( v5 == -1 )
    {
LABEL_14:
      v15 = FailValidation(L"IconGridItemWorker has an icon not found in the icon name table", a2, a3, a4);
      if ( v15 >= 0 )
        return (unsigned int)v15;
      v16 = 54LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v15,
        bIgnoreCase);
      return (unsigned int)v15;
    }
  }
  if ( *((_DWORD *)this + 4) >= 0x10u )
  {
    v15 = FailValidation(L"IconGridItemWorker has a monitor index that's too large", a2, a3, a4);
    if ( v15 >= 0 )
      return (unsigned int)v15;
    v16 = 60LL;
    goto LABEL_22;
  }
  v12 = *((float *)this + 2);
  if ( v12 >= -1.0 && v12 <= 1000.0 )
  {
    v13 = *((float *)this + 3);
    if ( v13 >= -1.0 && v13 <= 1000.0 )
      return 0LL;
  }
  v15 = FailValidation(L"GridWorkspaceWorker has invalid icon location", a2, a3, a4);
  if ( v15 < 0 )
  {
    v16 = 65LL;
    goto LABEL_22;
  }
  return (unsigned int)v15;
}
