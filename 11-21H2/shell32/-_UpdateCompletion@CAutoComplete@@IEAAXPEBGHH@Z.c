/*
 * XREFs of ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x18041FAC4
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x18041E398 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18041F378 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180071800 (DPA_Sort.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800B078C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     GetUrlSchemeW @ 0x1800EC6A0 (GetUrlSchemeW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x180170CDE (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x18041B710 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x18041D464 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x18041D6A8 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x18041F1A4 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x18041F9A4 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18051D284 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x18051D394 (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x18051D75C (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x18051D960 (-Release@CACWordBreaker@@UEAAKXZ.c)
 *     DPA_Clone @ 0x1805DDE74 (DPA_Clone.c)
 */

void __fastcall CAutoComplete::_UpdateCompletion(CAutoComplete *this, const unsigned __int16 *a2, __int64 a3, int a4)
{
  int v6; // edi
  int v7; // esi
  int v8; // r15d
  struct _DPA *v9; // rdx
  int v10; // ebp
  int v11; // r13d
  int v12; // eax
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
  PVOID v23; // rdi
  struct _DPA *v24; // rcx
  struct _DPA *v25; // rcx
  int v26; // edi
  CACString **Ptr; // rax
  CACString **v28; // rsi
  int v29; // eax
  _DWORD *v30; // rax
  int v31; // edi
  int v32; // ecx
  struct _DPA *v33; // rax
  int v34; // ecx
  PVOID v35; // rax
  struct _DPA *v36; // rcx
  INT_PTR v37; // rdx
  int *v38; // rax
  int v39; // ecx
  HWND v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  int v43; // eax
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
  if ( (v11 || (v12 & 0x100) != 0) && (v14 = (struct _DPA *)*((_QWORD *)this + 150), *(_DWORD *)v14) )
  {
    if ( *((_QWORD *)this + 153) )
    {
      DPA_Destroy(*((HDPA *)this + 153));
      v14 = (struct _DPA *)*((_QWORD *)this + 150);
      *((_QWORD *)this + 153) = 0LL;
    }
    v15 = DPA_Clone(v14, v9);
    *((_QWORD *)this + 153) = v15;
    if ( v15 )
    {
LABEL_35:
      v7 = *(_DWORD *)v15 - 1;
      v6 = (*(_DWORD *)v15 != 0) - 1;
    }
  }
  else if ( (v12 & 0x80u) == 0 )
  {
    v24 = (struct _DPA *)*((_QWORD *)this + 153);
    if ( v24 )
    {
      DPA_Destroy(v24);
      *((_QWORD *)this + 153) = 0LL;
    }
    v15 = DPA_Create(50);
    *((_QWORD *)this + 153) = v15;
    if ( v15 )
    {
      v25 = (struct _DPA *)*((_QWORD *)this + 150);
      v26 = 0;
      if ( *(int *)v25 > 0 )
      {
        do
        {
          Ptr = (CACString **)DPA_GetPtr(v25, v26);
          v28 = Ptr;
          if ( Ptr
            && !(unsigned int)CACString::_StrCmpLocaleW(
                                Ptr[2],
                                0x10001001u,
                                (const unsigned __int16 *)Ptr[2] + *((int *)Ptr + 2),
                                v10,
                                a2,
                                v10) )
          {
            DPA_InsertPtr(*((HDPA *)this + 153), 0x7FFFFFFF, v28);
          }
          v25 = (struct _DPA *)*((_QWORD *)this + 150);
          ++v26;
        }
        while ( v26 < *(_DWORD *)v25 );
        v15 = (HDPA)*((_QWORD *)this + 153);
      }
      goto LABEL_35;
    }
  }
  else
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
            v23 = DPA_GetPtr(v21, i);
            if ( CACString::CompareAllWords((CACString *)v23, a2, v20) )
              DPA_InsertPtr(*((HDPA *)this + 151), 0x7FFFFFFF, v23);
            v21 = (struct _DPA *)*((_QWORD *)this + 150);
          }
        }
        CACWordBreaker::Release(v20);
      }
      v15 = (HDPA)*((_QWORD *)this + 151);
      goto LABEL_35;
    }
  }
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
    v29 = v6;
    if ( v6 == -1 )
      v29 = 0;
    *((_DWORD *)this + 310) = v29;
  }
  v30 = (_DWORD *)*((_QWORD *)this + 152);
  if ( v30 && v6 != -1 )
  {
    *v30 = 0;
    v31 = 0;
    v32 = *((_DWORD *)this + 310);
    if ( *((_DWORD *)this + 311) - v32 >= 0 )
    {
      do
      {
        v33 = (struct _DPA *)*((_QWORD *)this + 151);
        if ( v33 )
        {
          v34 = v31;
        }
        else
        {
          v33 = (struct _DPA *)*((_QWORD *)this + 150);
          v34 = v31 + v32;
        }
        v35 = DPA_GetPtr(v33, v34);
        DPA_InsertPtr(*((HDPA *)this + 152), v31++, v35);
        v32 = *((_DWORD *)this + 310);
      }
      while ( v31 <= *((_DWORD *)this + 311) - v32 );
    }
    DPA_Sort(*((HDPA *)this + 152), (PFNDACOMPARE)CAutoComplete::_DPACompareSortIndex, 0LL);
  }
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    v36 = (struct _DPA *)*((_QWORD *)this + 151);
    if ( v36 )
    {
      v37 = 0LL;
    }
    else
    {
      v36 = (struct _DPA *)*((_QWORD *)this + 153);
      if ( !v36 )
        goto LABEL_70;
      v37 = *((int *)this + 310);
    }
    v38 = (int *)DPA_GetPtr(v36, v37);
    if ( v38 )
    {
      v39 = *((_DWORD *)this + 310);
      if ( v39 != -1
        && (v39 != *((_DWORD *)this + 311)
         || (unsigned int)CACString::_StrCmpLocaleW(
                            (CACString *)v38[2],
                            0x1001u,
                            (const unsigned __int16 *)(*((_QWORD *)v38 + 2) + 2LL * v38[2]),
                            -1,
                            a2,
                            -1)) )
      {
        v40 = (HWND)*((_QWORD *)this + 161);
        if ( v40 )
          SendMessageW(v40, 0x102Fu, *((_DWORD *)this + 311) - *((_DWORD *)this + 310) + 1, 0LL);
        CAutoComplete::_ShowDropDown(this);
        CAutoComplete::_UpdateScrollbar(this);
        goto LABEL_71;
      }
    }
LABEL_70:
    CAutoComplete::_HideDropDown(this);
  }
LABEL_71:
  LOBYTE(v41) = CAutoComplete::_IsAutoAppendEnabled(this);
  if ( !v41 || !(_DWORD)wParam || *((_DWORD *)this + 310) == -1 || v11 || v13 )
    goto LABEL_79;
  SendMessageW(*((HWND *)this + 141), 0xB0u, (WPARAM)&wParam, (LPARAM)&lParam);
  v43 = lstrlenW(a2);
  if ( (_DWORD)wParam != (_DWORD)lParam || (_DWORD)wParam == v43 )
  {
    *((_DWORD *)this + 312) = -1;
    CAutoComplete::_AppendNext(this, 1);
LABEL_79:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v42, (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Stop, a2);
  }
}
