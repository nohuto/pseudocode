/*
 * XREFs of ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CInfoBarHostModuleInner::Inform(CInfoBarHostModuleInner *this, IUnknown *a2)
{
  int Element; // ebx
  __int64 v5; // r9
  _DWORD *Children; // rax
  int v7; // r11d
  _QWORD *v8; // r10
  __int64 v9; // r8
  unsigned int v10; // r9d
  int v11; // edi
  _QWORD *v12; // rcx
  int v13; // r8d
  CInfoBar *v14; // rdi
  unsigned __int16 v15; // ax
  __int64 Descendent; // rax
  struct DirectUI::DUIXmlParser *v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  int v20; // [rsp+40h] [rbp-30h] BYREF
  CInfoBar *v21[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-18h] BYREF

  Element = ((__int64 (__fastcall *)(IUnknown *, _QWORD *, int *))a2->lpVtbl[1].QueryInterface)(a2, v22, &v20);
  if ( Element >= 0 )
  {
    if ( v20 )
    {
      goto LABEL_13;
    }
    Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this - 224, (__int64)&v19);
    if ( !Children )
    {
      goto LABEL_13;
    }
    v7 = *Children;
    v8 = Children + 2;
    v9 = 0LL;
    v10 = *Children & 0xFFFFFFF;
    while ( 1 )
    {
      v11 = 1;
      if ( (unsigned int)v9 >= v10 )
      {
        break;
      }
      if ( (v7 & 0x10000000) != 0 )
      {
        v12 = (_QWORD *)*v8;
      }
      else
      {
        v12 = v8;
      }
      *(_OWORD *)v21 = *(_OWORD *)(v12[v9] + 200LL);
      if ( IsEqualGUID(v21, v22) )
      {
        v11 = 0;
        break;
      }
      v9 = (unsigned int)(v13 + 1);
    }
    DirectUI::Value::Release(v19);
    if ( v11 )
    {
LABEL_13:
      v21[0] = 0LL;
      Element = DUI_CreateParserFromResource((__int64)g_hinst, 50, (enum DEVICE_SCALE_FACTOR)1, v5, 0LL, &v18);
      if ( Element >= 0 )
      {
        Element = DirectUI::DUIXmlParser::CreateElement(
                    (__int64)v18,
                    (__int64)L"InfoBar",
                    0LL,
                    (__int64)this - 224,
                    0LL,
                    (__int64)v21);
        DirectUI::DUIXmlParser::Destroy((__int64)v18);
        if ( Element >= 0 )
        {
          v14 = v21[0];
          Element = CInfoBar::SetInfoBarMessage((IUnknown **)v21[0], a2);
          if ( Element >= 0 )
          {
            DirectUI::Element::Add((__int64)this - 224, (__int64)v14);
            v15 = StrToID((__int64)L"InfoBarRoot");
            Descendent = DirectUI::Element::FindDescendent((__int64)v14, v15);
            DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::HeightProp);
          }
        }
      }
    }
  }
  return (unsigned int)Element;
}
