/*
 * XREFs of ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x18051E094
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x18051E2E0 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180071800 (DPA_Sort.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x18041F9A4 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x18051D910 (-Release@CACString@@QEAAKXZ.c)
 */

void __fastcall CACBackgroundJob::_MungeACList(CACBackgroundJob *this, struct _DPA *a2)
{
  int v3; // esi
  int v4; // ebp
  INT_PTR v5; // rbx
  INT_PTR v6; // rax
  CACString **Ptr; // rdi
  int *v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // eax
  int v12; // edx
  int v13; // r12d
  int v14; // r15d
  int v15; // r13d
  unsigned int v16; // eax
  CACString *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+78h] [rbp+10h]

  DPA_Sort(a2, (PFNDACOMPARE)CACBackgroundJob::_DpaCompare, 0LL);
  v3 = *(_DWORD *)a2 - 1;
  if ( v3 > 0 )
  {
    v4 = *(_DWORD *)a2 - 2;
    v5 = v3;
    v6 = v4;
    v20 = v4;
    v19 = v3;
    while ( 1 )
    {
      Ptr = (CACString **)DPA_GetPtr(a2, v6);
      v8 = (int *)DPA_GetPtr(a2, v5);
      v9 = CACString::_StrCmpLocaleW(
             Ptr[2],
             0x1001u,
             (const unsigned __int16 *)Ptr[2] + *((int *)Ptr + 2),
             -1,
             (const unsigned __int16 *)(*((_QWORD *)v8 + 2) + 2LL * v8[2]),
             -1);
      v10 = *((int *)Ptr + 1);
      if ( v9 )
        break;
      if ( (int)v10 > v8[1] )
        goto LABEL_24;
      v11 = *((_DWORD *)Ptr + 3);
      if ( v11 < v8[3] )
        v8[3] = v11;
      v8 = (int *)Ptr;
      v12 = v4;
LABEL_27:
      DPA_DeletePtr(a2, v12);
      v17 = (CACString *)v8;
LABEL_28:
      CACString::Release(v17);
LABEL_29:
      --v3;
      v5 = v19 - 1;
      v6 = v20 - 1;
      --v19;
      --v4;
      --v20;
      if ( v3 <= 0 )
        return;
    }
    v13 = v10 - *((_DWORD *)Ptr + 2);
    v14 = v8[1] - v8[2];
    v15 = v13 - v14;
    if ( ((v13 - v14 + 1) & 0xFFFFFFFD) != 0
      || (v13 <= 0 || *((_WORD *)Ptr[2] + v10 - 1) != 47)
      && (v14 <= 0 || *(_WORD *)(*((_QWORD *)v8 + 2) + 2LL * v8[1] - 2) != 47)
      || StrCmpNW((PCWSTR)Ptr[2], L"http://", 7)
      && StrCmpNW((PCWSTR)Ptr[2], L"https://", 8)
      && StrCmpNW(*((PCWSTR *)v8 + 2), L"http://", 7)
      && StrCmpNW(*((PCWSTR *)v8 + 2), L"https://", 8) )
    {
      goto LABEL_29;
    }
    if ( v15 <= 0 )
      v14 = v13;
    if ( StrCmpNIW((PCWSTR)Ptr[2] + *((int *)Ptr + 2), (PCWSTR)(*((_QWORD *)v8 + 2) + 2LL * v8[2]), v14) )
      goto LABEL_29;
    if ( v15 > 0 )
    {
      v16 = *((_DWORD *)Ptr + 3);
      if ( v16 < v8[3] )
        v8[3] = v16;
      DPA_DeletePtr(a2, v4);
      v17 = (CACString *)Ptr;
      goto LABEL_28;
    }
LABEL_24:
    v18 = v8[3];
    if ( v18 < *((_DWORD *)Ptr + 3) )
      *((_DWORD *)Ptr + 3) = v18;
    v12 = v3;
    goto LABEL_27;
  }
}
