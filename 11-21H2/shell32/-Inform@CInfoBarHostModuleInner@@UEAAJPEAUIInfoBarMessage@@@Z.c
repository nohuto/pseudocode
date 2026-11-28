/*
 * XREFs of ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x18048F400
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DE7DC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x18048F8CC (-SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::Inform(CInfoBarHostModuleInner *this, struct IInfoBarMessage *a2)
{
  int Element; // ebx
  __int64 v5; // r9
  _DWORD *Children; // rax
  int v7; // r10d
  _QWORD *v8; // r9
  __int64 v9; // rdx
  unsigned int v10; // r8d
  int v11; // edi
  _QWORD *v12; // rcx
  char *v13; // rax
  struct DirectUI::Element *v14; // rdi
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::DUIXmlParser *v18; // [rsp+30h] [rbp-40h] BYREF
  DirectUI::Value *v19; // [rsp+38h] [rbp-38h] BYREF
  int v20; // [rsp+40h] [rbp-30h] BYREF
  CInfoBar *v21[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-18h] BYREF

  Element = (*(__int64 (__fastcall **)(struct IInfoBarMessage *, _QWORD *, int *))(*(_QWORD *)a2 + 24LL))(a2, v22, &v20);
  if ( Element >= 0 )
  {
    if ( v20 )
      goto LABEL_15;
    Children = (_DWORD *)DirectUI::Element::GetChildren((char *)this - 224, &v19);
    if ( !Children )
      goto LABEL_15;
    v7 = *Children;
    v8 = Children + 2;
    v9 = 0LL;
    v10 = *Children & 0xFFFFFFF;
    while ( 1 )
    {
      v11 = 1;
      if ( (unsigned int)v9 >= v10 )
        break;
      if ( (v7 & 0x10000000) != 0 )
        v12 = (_QWORD *)*v8;
      else
        v12 = v8;
      *(_OWORD *)v21 = *(_OWORD *)(v12[v9] + 200LL);
      v13 = (char *)v21[0] - v22[0];
      if ( v21[0] == (CInfoBar *)v22[0] )
        v13 = (char *)v21[1] - v22[1];
      if ( !v13 )
      {
        v11 = 0;
        break;
      }
      v9 = (unsigned int)(v9 + 1);
    }
    DirectUI::Value::Release(v19);
    if ( v11 )
    {
LABEL_15:
      v21[0] = 0LL;
      Element = DUI_CreateParserFromResource(g_hinst, 50, (enum DEVICE_SCALE_FACTOR)1, v5, 0LL, &v18);
      if ( Element >= 0 )
      {
        Element = DirectUI::DUIXmlParser::CreateElement(
                    v18,
                    L"InfoBar",
                    0LL,
                    (CInfoBarHostModuleInner *)((char *)this - 224),
                    0LL,
                    v21);
        DirectUI::DUIXmlParser::Destroy(v18);
        if ( Element >= 0 )
        {
          v14 = v21[0];
          Element = CInfoBar::SetInfoBarMessage(v21[0], a2);
          if ( Element >= 0 )
          {
            DirectUI::Element::Add((CInfoBarHostModuleInner *)((char *)this - 224), v14);
            v15 = StrToID(L"InfoBarRoot");
            Descendent = DirectUI::Element::FindDescendent(v14, v15);
            DirectUI::Element::RemoveLocalValue(
              Descendent,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
          }
        }
      }
    }
  }
  return (unsigned int)Element;
}
