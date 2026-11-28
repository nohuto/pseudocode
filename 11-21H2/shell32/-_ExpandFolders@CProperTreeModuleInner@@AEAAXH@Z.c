/*
 * XREFs of ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18003D97C
 * Callers:
 *     ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ @ 0x1800DF388 (-_SyncExtent@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z @ 0x18048A4A4 (-_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x18002C900 (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005FB24 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_SetExpandoSize@CProperTreeModuleInner@@AEAAJH@Z @ 0x18048A694 (-_SetExpandoSize@CProperTreeModuleInner@@AEAAJH@Z.c)
 */

void __fastcall CProperTreeModuleInner::_ExpandFolders(CProperTreeModuleInner *this, int a2)
{
  BOOL v2; // edi
  IPropertyBag *v5; // rcx
  const struct tagSIZE *Extent; // rax
  DirectUI::HWNDHost *v7; // rcx
  const struct tagSIZE *v8; // rbp
  HWND HWND; // rax
  INT v10; // edx
  CProperTreeModuleInner *v11; // rcx
  int cy; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Value *v13; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 37) && *((_QWORD *)this + 31) )
  {
    value = -1;
    v5 = (IPropertyBag *)*((_QWORD *)this + 32);
    if ( v5 )
      PSPropertyBag_ReadInt(v5, L"NavPane_ExpandoPrevSize", &value);
    if ( a2 )
    {
      Extent = DirectUI::Element::GetExtent(this, &v13);
      v7 = (DirectUI::HWNDHost *)*((_QWORD *)this + 38);
      v8 = Extent;
      HWND = 0LL;
      if ( v7 )
        HWND = DirectUI::HWNDHost::GetHWND(v7);
      cy = v8->cy;
      SHPhysicalToLogicalDPI(HWND, &cy, 0LL);
      DirectUI::Value::Release(v13);
      if ( value < 0 || cy - value < 46 )
      {
        v11 = this;
        if ( cy >= 174 )
        {
          if ( cy >= 242 )
            v10 = 120;
          else
            v10 = cy - 122;
        }
        else
        {
          v10 = 0;
        }
      }
      else
      {
        v10 = value;
        v11 = this;
      }
      CProperTreeModuleInner::_SetExpandoSize(v11, v10);
    }
    else if ( *((_QWORD *)this + 32) )
    {
      CProperTreeModuleInner::_GetExpandoSize(this, &value);
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 32), L"NavPane_ExpandoPrevSize", value);
    }
    LOBYTE(v2) = a2 == 0;
    PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 31), L"ProperTreeExpandoSizer_MaxxedOut", v2);
  }
}
