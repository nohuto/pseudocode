/*
 * XREFs of ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180416AF8
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1804157F0 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x180415CD0 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B7B0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1804161B0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180416378 (-_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x180416558 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x18041665C (-_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z @ 0x1804166D4 (-_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelNavModuleInner::_ShowElementsForMode(CControlPanelNavModuleInner *this)
{
  int v2; // r14d
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  int v7; // eax
  char v8; // bl
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rdi
  int v12; // eax
  int v13; // ecx
  bool v14; // zf
  unsigned __int16 v15; // ax
  char v16; // bp
  int v17; // edi
  __int64 v18; // rcx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v20; // rax
  _DWORD *Children; // rax
  DirectUI::Element **v22; // rcx
  int v23; // edi
  int v24; // ebx
  DirectUI::Value *v25; // rax
  DirectUI::Value *v26; // rax
  struct CAnimationCallback *v27; // r9
  int v28; // eax
  struct DirectUI::Element *v29; // rdx
  __int64 v30; // r8
  DirectUI::Value *v32; // [rsp+20h] [rbp-48h] BYREF
  CControlPanelNavModuleInner *v33; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v34; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  v33 = this;
  v34 = 0;
  DirectUI::Element::StartDefer(this, &v34);
  if ( !*((_QWORD *)this + 37) )
  {
    v3 = StrToID(L"HomePageLink");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    if ( Descendent )
    {
      v5 = StrToID(L"CPLink");
      *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(Descendent, v5);
    }
  }
  if ( !*((_QWORD *)this + 38) )
  {
    v6 = StrToID(L"CategoryList");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent(this, v6);
  }
  v7 = *((_DWORD *)this + 66);
  v8 = 1;
  if ( v7 == 1 || *((_DWORD *)this + 67) == 1 && v7 == 2 )
  {
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 38), 1);
    DirectUI::Element::SetAlpha(*((DirectUI::Element **)this + 38), 255);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 38), -3);
  }
  if ( *((_DWORD *)this + 66) == 2
    || (v2 = CControlPanelNavModuleInner::_EnableSelectedCategoryLink(this, *((_BYTE *)this + 272)), v2 >= 0) )
  {
    if ( !*((_BYTE *)this + 275) )
      v2 = CControlPanelNavModuleInner::_EnableAppletModeLinks(this, 0);
  }
  if ( !*((_QWORD *)this + 36) )
  {
    v10 = StrToID(L"NavPanel");
    *((_QWORD *)this + 36) = DirectUI::Element::FindDescendent(this, v10);
  }
  v11 = (DirectUI::Element *)*((_QWORD *)this + 36);
  if ( v11 )
  {
    v12 = *((_DWORD *)this + 66);
    v13 = *((_DWORD *)this + 67);
    if ( v12 != v13 )
    {
      if ( v13 == 1 )
      {
        v14 = v12 == 2;
      }
      else
      {
        if ( v13 != 2 )
          goto LABEL_24;
        v14 = v12 == 1;
      }
      if ( !v14 )
      {
LABEL_24:
        if ( *((_BYTE *)this + 277) || v12 == 1 )
        {
          if ( !*((_QWORD *)this + 43) )
          {
            v15 = StrToID(L"NavPanelContent");
            *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(v11, v15);
          }
          v16 = *((_BYTE *)this + 274);
          if ( v16 )
            v17 = (*((_BYTE *)this + 276) != 0 ? 24576 : 12288) | 0x10000000;
          else
            v17 = 0;
          DirectUI::Element::SetAnimation(*((DirectUI::Element **)this + 36), v17);
          DirectUI::Element::SetAnimation(*((DirectUI::Element **)this + 43), v17);
          DirectUI::Element::SetAnimation(this, v17);
          if ( v16 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0q_EtwEventWriteTransfer(v18, &Shell32_ControlPanel_NavPane_TransitionAnimation, 1LL);
          Parent = DirectUI::Element::GetParent(this);
          v20 = DirectUI::Element::GetParent(Parent);
          v32 = 0LL;
          Children = (_DWORD *)DirectUI::Element::GetChildren(v20, &v32);
          if ( Children )
          {
            v22 = (DirectUI::Element **)(Children + 2);
            if ( (*Children & 0x10000000) != 0 )
              v22 = (DirectUI::Element **)*v22;
            if ( !v16 || *((_DWORD *)this + 67) == 2 )
              v8 = 0;
            DirectUI::Element::SetAnimation(v22[1], v8 != 0 ? 0x10001000 : 0);
          }
          if ( v32 )
            DirectUI::Value::Release(v32);
        }
        v23 = DirectUI::RelPixToPixel((DirectUI *)0xC8);
        v24 = DirectUI::RelPixToPixel((DirectUI *)0xA);
        DirectUI::Element::SetWidth(this, v23);
        DirectUI::Element::SetMinSize(this, v23, v24);
        goto LABEL_64;
      }
    }
    if ( !*((_QWORD *)this + 45) )
    {
      v25 = (DirectUI::Value *)operator new(0x20uLL);
      v32 = v25;
      if ( v25 )
      {
        *(_QWORD *)v25 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
        *((_QWORD *)v25 + 1) = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
        *((_QWORD *)v25 + 2) = 0LL;
        *((_BYTE *)v25 + 24) = 0;
        *((_DWORD *)v25 + 7) = 1;
      }
      else
      {
        v25 = 0LL;
      }
      *((_QWORD *)this + 45) = v25;
    }
    v26 = (DirectUI::Value *)*((_QWORD *)this + 46);
    if ( !v26 )
    {
      v26 = (DirectUI::Value *)operator new(0x20uLL);
      v32 = v26;
      if ( v26 )
      {
        *(_QWORD *)v26 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
        *((_QWORD *)v26 + 1) = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
        *((_QWORD *)v26 + 2) = 0LL;
        *((_BYTE *)v26 + 24) = 0;
        *((_DWORD *)v26 + 7) = 1;
      }
      else
      {
        v26 = 0LL;
      }
      *((_QWORD *)this + 46) = v26;
    }
    v27 = (struct CAnimationCallback *)*((_QWORD *)this + 45);
    if ( !v27 || !v26 )
    {
      v2 = -2147024882;
      goto LABEL_64;
    }
    v28 = *((_DWORD *)this + 67);
    if ( v28 == 1 )
    {
      if ( *((_DWORD *)this + 66) != 2 )
        goto LABEL_64;
      CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 38), v9, v27);
      CControlPanelNavModuleInner::_FadeIn(this, *((struct DirectUI::Element **)this + 40));
      v29 = (struct DirectUI::Element *)*((_QWORD *)this + 41);
    }
    else
    {
      if ( v28 != 2 || *((_DWORD *)this + 66) != 1 )
        goto LABEL_64;
      CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 40), v9, v27);
      CControlPanelNavModuleInner::_FadeOut(
        this,
        *((struct DirectUI::Element **)this + 41),
        v30,
        *((struct CAnimationCallback **)this + 46));
      v29 = (struct DirectUI::Element *)*((_QWORD *)this + 38);
    }
    CControlPanelNavModuleInner::_FadeIn(this, v29);
  }
LABEL_64:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v33);
  return (unsigned int)v2;
}
