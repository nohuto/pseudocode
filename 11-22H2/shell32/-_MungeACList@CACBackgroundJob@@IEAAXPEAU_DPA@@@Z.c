/*
 * XREFs of ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1805B5FA4
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1805B622C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DPA_Sort @ 0x1800B6334 (DPA_Sort.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete@@@details@wil@@QEAA_NXZ @ 0x18011FF6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1801C8BB2 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1805B5860 (-Release@CACString@@QEAAKXZ.c)
 */

void __fastcall CACBackgroundJob::_MungeACList(CACBackgroundJob *this, struct _DPA *a2)
{
  int v3; // esi
  int v4; // ebp
  INT_PTR v5; // rbx
  INT_PTR v6; // rax
  int *Ptr; // rdi
  int *v8; // rbx
  bool v9; // dl
  const WCHAR *v10; // r8
  CACString *v11; // rcx
  __int64 v12; // rax
  bool v13; // zf
  __int64 v14; // rcx
  unsigned int v15; // eax
  int v16; // edx
  int v17; // r12d
  int v18; // r15d
  int v19; // r13d
  unsigned int v20; // eax
  CACString *v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // [rsp+70h] [rbp+8h]
  __int64 v24; // [rsp+78h] [rbp+10h]

  DPA_Sort(a2, (PFNDACOMPARE)CACBackgroundJob::_DpaCompare, 0LL);
  v3 = *(_DWORD *)a2 - 1;
  if ( v3 > 0 )
  {
    v4 = *(_DWORD *)a2 - 2;
    v5 = v3;
    v6 = v4;
    v24 = v4;
    v23 = v3;
    while ( 1 )
    {
      Ptr = (int *)DPA_GetPtr(a2, v6);
      v8 = (int *)DPA_GetPtr(a2, v5);
      v9 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::GetImpl'::`2'::impl) != 0;
      v10 = (const WCHAR *)(*((_QWORD *)v8 + 2) + 2LL * v8[2]);
      v11 = (CACString *)Ptr[2];
      v12 = *((_QWORD *)Ptr + 2);
      v13 = v9
          ? CompareStringOrdinal((LPCWCH)(v12 + 2LL * (_QWORD)v11), -1, v10, -1, 1) == 2
          : (unsigned int)CACString::_StrCmpLocaleW(
                            v11,
                            0x1001u,
                            (const unsigned __int16 *)(v12 + 2LL * (_QWORD)v11),
                            -1,
                            v10,
                            -1) == 0;
      v14 = Ptr[1];
      if ( !v13 )
        break;
      if ( (int)v14 > v8[1] )
        goto LABEL_27;
      v15 = Ptr[3];
      if ( v15 < v8[3] )
        v8[3] = v15;
      v8 = Ptr;
      v16 = v4;
LABEL_30:
      DPA_DeletePtr(a2, v16);
      v21 = (CACString *)v8;
LABEL_31:
      CACString::Release(v21);
LABEL_32:
      --v3;
      v5 = v23 - 1;
      v6 = v24 - 1;
      --v23;
      --v4;
      --v24;
      if ( v3 <= 0 )
        return;
    }
    v17 = v14 - Ptr[2];
    v18 = v8[1] - v8[2];
    v19 = v17 - v18;
    if ( ((v17 - v18 + 1) & 0xFFFFFFFD) != 0
      || (v17 <= 0 || *(_WORD *)(*((_QWORD *)Ptr + 2) + 2 * v14 - 2) != 47)
      && (v18 <= 0 || *(_WORD *)(*((_QWORD *)v8 + 2) + 2LL * v8[1] - 2) != 47)
      || StrCmpNW(*((PCWSTR *)Ptr + 2), L"http://", 7)
      && StrCmpNW(*((PCWSTR *)Ptr + 2), L"https://", 8)
      && StrCmpNW(*((PCWSTR *)v8 + 2), L"http://", 7)
      && StrCmpNW(*((PCWSTR *)v8 + 2), L"https://", 8) )
    {
      goto LABEL_32;
    }
    if ( v19 <= 0 )
      v18 = v17;
    if ( StrCmpNIW((PCWSTR)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]), (PCWSTR)(*((_QWORD *)v8 + 2) + 2LL * v8[2]), v18) )
      goto LABEL_32;
    if ( v19 > 0 )
    {
      v20 = Ptr[3];
      if ( v20 < v8[3] )
        v8[3] = v20;
      DPA_DeletePtr(a2, v4);
      v21 = (CACString *)Ptr;
      goto LABEL_31;
    }
LABEL_27:
    v22 = v8[3];
    if ( v22 < Ptr[3] )
      Ptr[3] = v22;
    v16 = v3;
    goto LABEL_30;
  }
}
