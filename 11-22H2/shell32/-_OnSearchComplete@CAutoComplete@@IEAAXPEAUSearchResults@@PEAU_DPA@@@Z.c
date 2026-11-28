/*
 * XREFs of ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1804A3310
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801C7E06 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1801C8E2C (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1801D6CCC (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2BF8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A3694 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4A28 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1805B5860 (-Release@CACString@@QEAAKXZ.c)
 */

void __fastcall CAutoComplete::_OnSearchComplete(CAutoComplete *this, struct SearchResults *a2, struct _DPA *a3)
{
  int v6; // r14d
  struct _DPA *v7; // rcx
  struct _DPA *v8; // rcx
  struct _DPA *v9; // rcx
  struct _DPA *v10; // rcx
  _WORD *v11; // rax
  bool v12; // zf
  int v13; // eax
  HDPA v14; // rax
  struct CACString *ACString; // rax
  CACString *v16; // rdi
  _DWORD *v17; // rax
  const unsigned __int16 *v18; // rdx
  HWND v19; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_OnSearchComplete_Start,
      *((const wchar_t **)this + 154));
  if ( a2 )
  {
    v6 = *(_DWORD *)a2;
    operator delete(a2);
  }
  else
  {
    v6 = 0;
  }
  v7 = (struct _DPA *)*((_QWORD *)this + 150);
  if ( v7 )
    DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)CAutoComplete::_DPADestroyCallback, 0LL);
  *((_QWORD *)this + 150) = a3;
  if ( a3 )
  {
    v8 = (struct _DPA *)*((_QWORD *)this + 152);
    *((_DWORD *)this + 313) ^= (*((_DWORD *)this + 313) ^ (2 * v6)) & 2;
    if ( (v6 & 2) != 0 )
    {
      if ( !v8 )
        *((_QWORD *)this + 152) = DPA_Create(50);
    }
    else if ( v8 )
    {
      DPA_Destroy(v8);
      *((_QWORD *)this + 152) = 0LL;
    }
    v9 = (struct _DPA *)*((_QWORD *)this + 151);
    if ( v9 )
    {
      DPA_Destroy(v9);
      *((_QWORD *)this + 151) = 0LL;
    }
    v10 = (struct _DPA *)*((_QWORD *)this + 153);
    if ( v10 )
    {
      DPA_Destroy(v10);
      *((_QWORD *)this + 153) = 0LL;
    }
    v11 = (_WORD *)*((_QWORD *)this + 154);
    if ( !v11 || *v11 != 1 || (v12 = v11[1] == 0, v13 = 1, !v12) )
      v13 = 0;
    *((_DWORD *)this + 313) &= ~0x10u;
    if ( !v13 && (*((_BYTE *)this + 1256) & 4) != 0 )
    {
      if ( *((_QWORD *)this + 150) || (v14 = DPA_Create(50), (*((_QWORD *)this + 150) = v14) != 0LL) )
      {
        ACString = CreateACString((WCHAR *)&pszStart, 0, 0);
        v16 = ACString;
        if ( ACString )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 150), 0x7FFFFFFF, ACString) == -1 )
            CACString::Release(v16);
          else
            *((_DWORD *)this + 313) |= 0x10u;
        }
      }
    }
  }
  v17 = (_DWORD *)*((_QWORD *)this + 150);
  if ( v17 && *v17 )
  {
    v18 = (const unsigned __int16 *)*((_QWORD *)this + 144);
    if ( v18 && *((_QWORD *)this + 154) )
      CAutoComplete::_UpdateCompletion(this, v18, (int)a3, 1);
    v19 = (HWND)*((_QWORD *)this + 160);
    if ( v19 && IsWindowVisible(v19) )
    {
      CAutoComplete::_PositionDropDown(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
  else
  {
    CAutoComplete::_HideDropDown(this);
    v19 = (HWND)*((_QWORD *)this + 161);
    if ( v19 )
      SendMessageW(v19, 0x102Fu, 0LL, 0LL);
    *((_DWORD *)this + 310) = -1;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)v19,
      (__int64)&ShellTraceId_Browseui_AutoComplete_OnSearchComplete_Stop,
      *((const wchar_t **)this + 154));
}
