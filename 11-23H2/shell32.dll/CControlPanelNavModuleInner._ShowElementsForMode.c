/*
 * XREFs of ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_EnableAppletModeLinks@CControlPanelNavModuleInner@@AEAAJ_N@Z
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z
 *     ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     __security_check_cookie
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelNavModuleInner::_ShowElementsForMode(CControlPanelNavModuleInner *this)
{
  int v2; // r14d
  unsigned __int16 v3; // ax
  __int64 Descendent; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  int v7; // eax
  char v8; // bl
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  __int64 v11; // rdi
  int v12; // eax
  int v13; // ecx
  bool v14; // zf
  unsigned __int16 v15; // ax
  char v16; // bp
  unsigned int v17; // edi
  __int64 v18; // rcx
  __int64 Parent; // rax
  __int64 v20; // rax
  _DWORD *Children; // rax
  _QWORD *v22; // rcx
  unsigned int v23; // edi
  unsigned int v24; // ebx
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  struct CAnimationCallback *v27; // r9
  int v28; // eax
  struct DirectUI::Element *v29; // rdx
  __int64 v30; // r8
  __int64 v32; // [rsp+20h] [rbp-48h] BYREF
  CControlPanelNavModuleInner *v33; // [rsp+28h] [rbp-40h] BYREF
  int v34; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0;
  v33 = this;
  v34 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v34);
  if ( !*((_QWORD *)this + 37) )
  {
    v3 = StrToID((__int64)L"HomePageLink");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
    if ( Descendent )
    {
      v5 = StrToID((__int64)L"CPLink");
      *((_QWORD *)this + 37) = DirectUI::Element::FindDescendent(Descendent, v5);
    }
  }
  if ( !*((_QWORD *)this + 38) )
  {
    v6 = StrToID((__int64)L"CategoryList");
    *((_QWORD *)this + 38) = DirectUI::Element::FindDescendent((__int64)this, v6);
  }
  v7 = *((_DWORD *)this + 66);
  v8 = 1;
  if ( v7 == 1 || *((_DWORD *)this + 67) == 1 && v7 == 2 )
  {
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 38), 1LL);
    DirectUI::Element::SetAlpha(*((_QWORD *)this + 38), 255LL);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 38), 4294967293LL);
  }
  if ( *((_DWORD *)this + 66) == 2
    || (v2 = CControlPanelNavModuleInner::_EnableSelectedCategoryLink(this, *((_BYTE *)this + 272)), v2 >= 0) )
  {
    if ( !*((_BYTE *)this + 275) )
    {
      v2 = CControlPanelNavModuleInner::_EnableAppletModeLinks(this, 0);
    }
  }
  if ( !*((_QWORD *)this + 36) )
  {
    v10 = StrToID((__int64)L"NavPanel");
    *((_QWORD *)this + 36) = DirectUI::Element::FindDescendent((__int64)this, v10);
  }
  v11 = *((_QWORD *)this + 36);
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
        {
          goto LABEL_24;
        }
        v14 = v12 == 1;
      }
      if ( !v14 )
      {
LABEL_24:
        if ( *((_BYTE *)this + 277) || v12 == 1 )
        {
          if ( !*((_QWORD *)this + 43) )
          {
            v15 = StrToID((__int64)L"NavPanelContent");
            *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(v11, v15);
          }
          v16 = *((_BYTE *)this + 274);
          if ( v16 )
          {
            v17 = (*((_BYTE *)this + 276) != 0 ? 24576 : 12288) | 0x10000000;
          }
          else
          {
            v17 = 0;
          }
          DirectUI::Element::SetAnimation(*((_QWORD *)this + 36), v17);
          DirectUI::Element::SetAnimation(*((_QWORD *)this + 43), v17);
          DirectUI::Element::SetAnimation((__int64)this, v17);
          if ( v16 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McTemplateU0q_EtwEventWriteTransfer(v18, &Shell32_ControlPanel_NavPane_TransitionAnimation, 1LL);
          }
          Parent = DirectUI::Element::GetParent((__int64)this);
          v20 = DirectUI::Element::GetParent(Parent);
          v32 = 0LL;
          Children = (_DWORD *)DirectUI::Element::GetChildren(v20, (__int64)&v32);
          if ( Children )
          {
            v22 = Children + 2;
            if ( (*Children & 0x10000000) != 0 )
            {
              v22 = (_QWORD *)*v22;
            }
            if ( !v16 || *((_DWORD *)this + 67) == 2 )
            {
              v8 = 0;
            }
            DirectUI::Element::SetAnimation(v22[1], v8 != 0 ? 0x10001000 : 0);
          }
          if ( v32 )
          {
            DirectUI::Value::Release(v32);
          }
        }
        v23 = DirectUI::RelPixToPixel((DirectUI *)0xC8);
        v24 = DirectUI::RelPixToPixel((DirectUI *)0xA);
        DirectUI::Element::SetWidth((__int64)this, v23);
        DirectUI::Element::SetMinSize((__int64)this, v23, v24);
        goto LABEL_64;
      }
    }
    if ( !*((_QWORD *)this + 45) )
    {
      v25 = operator new(0x20uLL);
      v32 = (__int64)v25;
      if ( v25 )
      {
        *v25 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
        v25[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
        v25[2] = 0LL;
        *((_BYTE *)v25 + 24) = 0;
        *((_DWORD *)v25 + 7) = 1;
      }
      else
      {
        v25 = 0LL;
      }
      *((_QWORD *)this + 45) = v25;
    }
    v26 = (_QWORD *)*((_QWORD *)this + 46);
    if ( !v26 )
    {
      v26 = operator new(0x20uLL);
      v32 = (__int64)v26;
      if ( v26 )
      {
        *v26 = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
        v26[1] = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
        v26[2] = 0LL;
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
      {
        goto LABEL_64;
      }
      CControlPanelNavModuleInner::_FadeOut(this, *((struct DirectUI::Element **)this + 38), v9, v27);
      CControlPanelNavModuleInner::_FadeIn(this, *((struct DirectUI::Element **)this + 40));
      v29 = (struct DirectUI::Element *)*((_QWORD *)this + 41);
    }
    else
    {
      if ( v28 != 2 || *((_DWORD *)this + 66) != 1 )
      {
        goto LABEL_64;
      }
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
