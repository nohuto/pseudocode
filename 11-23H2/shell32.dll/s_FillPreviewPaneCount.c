/*
 * XREFs of ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall s_FillPreviewPaneCount(
        struct DirectUI::Element *a1,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::DUIXmlParser *a4)
{
  int Element; // ebx
  UINT v8; // ebx
  unsigned __int16 v9; // ax
  __int64 v10; // rdx
  HINSTANCE v11; // rcx
  __int64 Descendent; // rdi
  HINSTANCE v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v17[64]; // [rsp+40h] [rbp-C0h] BYREF
  char v18[128]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v19[64]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int16 v20[128]; // [rsp+1C0h] [rbp+C0h] BYREF

  v16 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement(
              (__int64)a4,
              (__int64)L"PreviewItemCountTitle",
              0LL,
              (__int64)a1,
              0LL,
              (__int64)&v16);
  if ( Element >= 0 )
  {
    if ( a3 )
    {
      v8 = 38195 - (a2 != 1);
    }
    else
    {
      v8 = 38193 - (a2 != 1);
    }
    v9 = StrToID((__int64)L"ItemCountLabel");
    Descendent = DirectUI::Element::FindDescendent(v16, v9);
    if ( !Descendent )
    {
      Element = -2147467259;
LABEL_7:
      LOBYTE(v10) = 1;
      DirectUI::Element::Destroy(v16, v10);
      return (unsigned int)Element;
    }
    Element = HrLoadString(v11, v8, v19);
    if ( Element < 0 )
    {
      goto LABEL_7;
    }
    if ( !a3 )
    {
      a3 = a2;
    }
    AddCommas64(a3, v18, 0x40u);
    Element = StringCchPrintfW(v20, 128LL, v19, v18);
    if ( Element < 0 )
    {
      goto LABEL_7;
    }
    Element = DirectUI::Element::SetContentString(Descendent, (__int64)v20);
    if ( Element < 0 )
    {
      goto LABEL_7;
    }
    if ( (int)DirectUI::Element::SetAccValue(Descendent, (__int64)v20) >= 0 )
    {
      memset_0(v17, 0, sizeof(v17));
      if ( (int)HrLoadString(v14, 0x9534u, v17) >= 0
        && (int)DirectUI::Element::SetAccName(Descendent, (__int64)v17) >= 0 )
      {
        DirectUI::Element::SetAccRole(Descendent, 42LL);
        if ( (int)DirectUI::Element::SetAccState(Descendent, 64LL) >= 0 )
        {
          LOBYTE(v15) = 1;
          DirectUI::Element::SetAccessible(Descendent, v15);
        }
      }
    }
    DirectUI::Element::Add((__int64)a1, v16);
  }
  return (unsigned int)Element;
}
