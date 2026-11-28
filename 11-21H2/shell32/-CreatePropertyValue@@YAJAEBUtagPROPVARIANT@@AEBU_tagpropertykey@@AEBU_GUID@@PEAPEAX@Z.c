/*
 * XREFs of ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18004703C
 * Callers:
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026590 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180048138 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F67D4 (-_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180360BA0 (-v_GetValue@CDropListControlBase@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CHyperlinkPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180360D30 (-v_GetValue@CHyperlinkPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180360E20 (-v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441A70 (-GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x1804825A8 (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x180484DB4 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1804863C0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 *     IUnknown_SetPropertyKeyAndValue @ 0x18059C24C (IUnknown_SetPropertyKeyAndValue.c)
 * Callees:
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18004709C (-CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z @ 0x180047188 (-IsMultiValueProperty@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F322C (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CreatePropertyValue(
        struct tagPROPVARIANT *a1,
        const struct _tagpropertykey *a2,
        const struct _GUID *a3,
        void **a4)
{
  if ( (unsigned int)IsMultiValueProperty(a2) )
    return CMultipleValues_CreateInstance(a1, a2, a3, a4);
  else
    return CPropertyValue_CreateInstance(a1, a2, a3, a4);
}
