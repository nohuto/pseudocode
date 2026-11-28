/*
 * XREFs of ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x18044A6F4
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x18044ADE8 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180071800 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgressDialogUI::_ConstrainLocations(CProgressDialogUI *this)
{
  HDC DC; // rbp
  __int64 v3; // rdi
  int v4; // esi
  __int64 i; // r14
  int *v6; // rax
  int v7; // ecx
  DirectUI::Element *v8; // rbx
  struct _DPA *v9; // rcx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  int v12; // eax
  int v13; // esi
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  const struct tagRECT *Padding; // rax
  int v17; // esi
  _DWORD *v18; // rax
  int v19; // ebx
  __int64 v20; // rbp
  int v21; // r14d
  DirectUI::Element *v22; // r12
  LONG cx; // edx
  struct DirectUI::Value *v24; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v25[16]; // [rsp+38h] [rbp-40h] BYREF

  DC = GetDC(0LL);
  DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v25, DC);
  v3 = 0LL;
  v4 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    v6 = (int *)*((_QWORD *)this + 46);
    if ( v6 )
    {
      v7 = *v6;
    }
    else
    {
      v7 = 0;
      v6 = 0LL;
    }
    if ( v4 >= v7 )
      break;
    v8 = *(DirectUI::Element **)(i + *((_QWORD *)v6 + 1));
    DirectUI::Element::RemoveLocalValue(
      v8,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
    DirectUI::Element::_UpdateDesiredSize(v8, (unsigned int)&v24, 0x7FFF, (struct DirectUI::Surface *)0x7FFF);
    ++v4;
  }
  ReleaseDC(0LL, DC);
  v9 = (struct _DPA *)*((_QWORD *)this + 46);
  if ( v9 && DPA_Sort(v9, (PFNDACOMPARE)CompareElements, 0LL) )
  {
    v10 = StrToID(L"locations");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    DirectUI::Element::GetWidth(Descendent);
    v13 = v12;
    v14 = StrToID(L"content");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    Padding = DirectUI::Element::GetPadding(v15, &v24);
    v17 = v13 - (Padding->left + Padding->right);
    DirectUI::Value::Release(v24);
    v18 = (_DWORD *)*((_QWORD *)this + 46);
    v19 = v18 ? *v18 : 0;
    v20 = v19;
    if ( v19 > 0 )
    {
      do
      {
        v21 = v17 / v19;
        v22 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this + 46) + 8LL) + 8 * v3);
        cx = DirectUI::Element::GetDesiredSize(v22)->cx;
        if ( cx <= v17 / v19 )
        {
          v17 -= cx;
        }
        else
        {
          DirectUI::Element::SetWidth(v22, v21);
          v17 -= v21;
        }
        --v19;
        ++v3;
      }
      while ( v3 < v20 );
    }
  }
  DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v25);
}
