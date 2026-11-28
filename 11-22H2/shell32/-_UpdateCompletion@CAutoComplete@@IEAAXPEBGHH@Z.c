/*
 * XREFs of ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4A28
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1804A3310 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800536B8 (GetUrlSchemeW.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     DPA_Sort @ 0x1800B6334 (DPA_Sort.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18011FF2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NW.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete@@@details@wil@@QEAA_NXZ @ 0x18011FF6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1801C8BB2 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1801C8E2C (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1804A0ED0 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2BF8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1804A2E8C (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A414C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x1805B52A8 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x1805B53B8 (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x1805B56B8 (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x1805B58B0 (-Release@CACWordBreaker@@UEAAKXZ.c)
 *     DPA_Clone @ 0x18068B798 (DPA_Clone.c)
 */

void __fastcall CAutoComplete::_UpdateCompletion(CAutoComplete *this, const unsigned __int16 *a2, __int64 a3, int a4)
{
  int v6; // edi
  int v7; // esi
  int v8; // r15d
  struct _DPA *v9; // rdx
  int v10; // ebp
  int v11; // r13d
  int v12; // ecx
  int v13; // r12d
  struct _DPA *v14; // rcx
  HDPA v15; // rax
  struct _DPA *v16; // rcx
  HDPA v17; // rax
  CACWordBreaker *v18; // rax
  CACWordBreaker *v19; // rdi
  struct CACWordBreaker *v20; // rsi
  struct _DPA *v21; // rax
  int i; // ebp
  PVOID Ptr; // rdi
  struct _DPA *v24; // rcx
  HDPA v25; // rax
  struct _DPA *v26; // rax
  int v27; // esi
  int *v28; // rdi
  bool v29; // zf
  int v30; // eax
  _DWORD *v31; // rax
  int v32; // edi
  int v33; // ecx
  struct _DPA *v34; // rax
  int v35; // ecx
  PVOID v36; // rax
  struct _DPA *v37; // rcx
  int *v38; // rdi
  INT_PTR v39; // rdx
  int v40; // eax
  bool v41; // zf
  int v42; // eax
  HWND v43; // rcx
  HWND v44; // rcx
  int v45; // eax
  __int64 v46; // rcx
  int v47; // eax
  WPARAM wParam; // [rsp+30h] [rbp-58h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-50h] BYREF

  LODWORD(wParam) = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Start,
      a2);
  v6 = -1;
  v7 = -1;
  v8 = 0;
  v10 = lstrlenW(a2);
  if ( *a2 != 1 || (v11 = 1, a2[1]) )
    v11 = 0;
  v12 = *((_DWORD *)this + 314);
  v13 = v12 & 0x100;
  if ( !v11 && (v12 & 0x100) == 0 || !**((_DWORD **)this + 150) )
  {
    if ( (v12 & 0x80u) != 0 )
    {
      v16 = (struct _DPA *)*((_QWORD *)this + 151);
      if ( v16 )
      {
        DPA_Destroy(v16);
        *((_QWORD *)this + 151) = 0LL;
      }
      v17 = DPA_Create(50);
      *((_QWORD *)this + 151) = v17;
      if ( v17 )
      {
        v18 = (CACWordBreaker *)operator new(0x28uLL);
        lParam = (LPARAM)v18;
        v19 = v18;
        if ( v18 )
        {
          *((_DWORD *)v18 + 2) = 1;
          *(_QWORD *)v18 = &CACWordBreaker::`vftable';
          *((_QWORD *)v18 + 2) = 0LL;
          *((_QWORD *)v18 + 3) = 0LL;
          *((_DWORD *)v18 + 8) = 0;
          v20 = v18;
          if ( (int)CACWordBreaker::Init(v18) >= 0 && (int)CACWordBreaker::BreakText(v19, a2) >= 0 )
          {
            v21 = (struct _DPA *)*((_QWORD *)this + 150);
            for ( i = 0; i < *(_DWORD *)v21; ++i )
            {
              Ptr = DPA_GetPtr(v21, i);
              if ( CACString::CompareAllWords((CACString *)Ptr, a2, v20) )
                DPA_InsertPtr(*((HDPA *)this + 151), 0x7FFFFFFF, Ptr);
              v21 = (struct _DPA *)*((_QWORD *)this + 150);
            }
          }
          CACWordBreaker::Release(v20);
        }
        v15 = (HDPA)*((_QWORD *)this + 151);
        goto LABEL_39;
      }
      goto LABEL_40;
    }
    v24 = (struct _DPA *)*((_QWORD *)this + 153);
    if ( v24 )
    {
      DPA_Destroy(v24);
      *((_QWORD *)this + 153) = 0LL;
    }
    v25 = DPA_Create(50);
    *((_QWORD *)this + 153) = v25;
    if ( !v25 )
      goto LABEL_40;
    v26 = (struct _DPA *)*((_QWORD *)this + 150);
    v27 = 0;
    if ( *(int *)v26 <= 0 )
    {
LABEL_38:
      v15 = (HDPA)*((_QWORD *)this + 153);
LABEL_39:
      v7 = *(_DWORD *)v15 - 1;
      v6 = (*(_DWORD *)v15 != 0) - 1;
      goto LABEL_40;
    }
    while ( 1 )
    {
      v28 = (int *)DPA_GetPtr(v26, v27);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::GetImpl'::`2'::impl) )
      {
        if ( v28 )
        {
          v29 = CompareStringOrdinal((LPCWCH)(*((_QWORD *)v28 + 2) + 2LL * v28[2]), v10, a2, v10, 1) == 2;
          goto LABEL_35;
        }
      }
      else if ( v28 )
      {
        v29 = (unsigned int)CACString::_StrCmpLocaleW(
                              (CACString *)v28[2],
                              0x10001001u,
                              (const unsigned __int16 *)(*((_QWORD *)v28 + 2) + 2LL * v28[2]),
                              v10,
                              a2,
                              v10) == 0;
LABEL_35:
        if ( v29 )
          DPA_InsertPtr(*((HDPA *)this + 153), 0x7FFFFFFF, v28);
      }
      v26 = (struct _DPA *)*((_QWORD *)this + 150);
      if ( ++v27 >= *(_DWORD *)v26 )
        goto LABEL_38;
    }
  }
  v14 = (struct _DPA *)*((_QWORD *)this + 153);
  if ( v14 )
  {
    DPA_Destroy(v14);
    *((_QWORD *)this + 153) = 0LL;
  }
  v15 = DPA_Clone(*((const HDPA *)this + 150), v9);
  *((_QWORD *)this + 153) = v15;
  if ( v15 )
    goto LABEL_39;
LABEL_40:
  if ( (*((_BYTE *)this + 1252) & 0x10) != 0
    && *a2
    && a2[1] != 58
    && *a2 != 92
    && a2[1] != 92
    && (unsigned int)GetUrlSchemeW(a2) + 1 <= 1
    && (*a2 != 119 || a2[1] != 119 || a2[2] != 119) )
  {
    v8 = 1;
  }
  *((_DWORD *)this + 313) &= ~0x20u;
  *((_DWORD *)this + 313) |= 32 * v8;
  *((_DWORD *)this + 311) = v8 + v7;
  *((_DWORD *)this + 310) = v6;
  if ( v8 )
  {
    v30 = v6;
    if ( v6 == -1 )
      v30 = 0;
    *((_DWORD *)this + 310) = v30;
  }
  v31 = (_DWORD *)*((_QWORD *)this + 152);
  if ( v31 && v6 != -1 )
  {
    *v31 = 0;
    v32 = 0;
    v33 = *((_DWORD *)this + 310);
    if ( *((_DWORD *)this + 311) - v33 >= 0 )
    {
      do
      {
        v34 = (struct _DPA *)*((_QWORD *)this + 151);
        if ( v34 )
        {
          v35 = v32;
        }
        else
        {
          v34 = (struct _DPA *)*((_QWORD *)this + 150);
          v35 = v32 + v33;
        }
        v36 = DPA_GetPtr(v34, v35);
        DPA_InsertPtr(*((HDPA *)this + 152), v32++, v36);
        v33 = *((_DWORD *)this + 310);
      }
      while ( v32 <= *((_DWORD *)this + 311) - v33 );
    }
    DPA_Sort(*((HDPA *)this + 152), (PFNDACOMPARE)CAutoComplete::_DPACompareSortIndex, 0LL);
  }
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    v37 = (struct _DPA *)*((_QWORD *)this + 151);
    v38 = 0LL;
    if ( v37 )
    {
      v39 = 0LL;
    }
    else
    {
      v37 = (struct _DPA *)*((_QWORD *)this + 153);
      if ( !v37 )
        goto LABEL_68;
      v39 = *((int *)this + 310);
    }
    v38 = (int *)DPA_GetPtr(v37, v39);
LABEL_68:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::GetImpl'::`2'::impl) )
    {
      if ( v38 )
      {
        v40 = *((_DWORD *)this + 310);
        if ( v40 != -1 )
        {
          if ( v40 == *((_DWORD *)this + 311) )
          {
            v41 = CompareStringOrdinal((LPCWCH)(*((_QWORD *)v38 + 2) + 2LL * v38[2]), -1, a2, -1, 1) == 2;
            goto LABEL_77;
          }
          goto LABEL_78;
        }
      }
    }
    else if ( v38 )
    {
      v42 = *((_DWORD *)this + 310);
      if ( v42 != -1 )
      {
        if ( v42 == *((_DWORD *)this + 311) )
        {
          v41 = (unsigned int)CACString::_StrCmpLocaleW(
                                (CACString *)v38[2],
                                0x1001u,
                                (const unsigned __int16 *)(*((_QWORD *)v38 + 2) + 2LL * v38[2]),
                                -1,
                                a2,
                                -1) == 0;
LABEL_77:
          if ( !v41 )
            goto LABEL_78;
          goto LABEL_81;
        }
LABEL_78:
        v43 = (HWND)*((_QWORD *)this + 161);
        if ( v43 )
          SendMessageW(v43, 0x102Fu, *((_DWORD *)this + 311) - *((_DWORD *)this + 310) + 1, 0LL);
        CAutoComplete::_ShowDropDown(this);
        CAutoComplete::_UpdateScrollbar(this);
        goto LABEL_85;
      }
    }
LABEL_81:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49121850>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49121850>::GetImpl'::`2'::impl) )
    {
      v44 = (HWND)*((_QWORD *)this + 161);
      if ( v44 )
        SendMessageW(v44, 0x102Fu, 0LL, 1LL);
    }
    CAutoComplete::_HideDropDown(this);
  }
LABEL_85:
  LOBYTE(v45) = CAutoComplete::_IsAutoAppendEnabled(this);
  if ( !v45 || !(_DWORD)wParam || *((_DWORD *)this + 310) == -1 || v11 || v13 )
    goto LABEL_93;
  SendMessageW(*((HWND *)this + 141), 0xB0u, (WPARAM)&wParam, (LPARAM)&lParam);
  v47 = lstrlenW(a2);
  if ( (_DWORD)wParam != (_DWORD)lParam || (_DWORD)wParam == v47 )
  {
    *((_DWORD *)this + 312) = -1;
    CAutoComplete::_AppendNext(this, 1);
LABEL_93:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v46, (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Stop, a2);
  }
}
