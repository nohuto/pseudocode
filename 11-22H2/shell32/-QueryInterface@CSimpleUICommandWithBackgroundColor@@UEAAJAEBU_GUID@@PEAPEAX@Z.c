/*
 * XREFs of ?QueryInterface@CSimpleUICommandWithBackgroundColor@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030F1B0
 * Callers:
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CBD0 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSimpleUICommandWithBackgroundColor@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CBF0 (-QueryInterface@CSimpleUICommandWithBackgroundColor@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@KAEBU_GUID@@PEAPEAX@Z @ 0x18030A854 (-Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICo.c)
 * Callees:
 *     <none>
 */

int __fastcall CSimpleUICommandWithBackgroundColor::QueryInterface(
        CSimpleUICommandWithBackgroundColor *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CSimpleUICommandWithBackgroundColor::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1806DF890, riid, ppv);
  return result;
}
