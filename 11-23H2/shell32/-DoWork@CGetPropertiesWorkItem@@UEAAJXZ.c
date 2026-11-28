/*
 * XREFs of ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x1800094E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x180008DC8 (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180009A90 (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180009BF4 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18000A504 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGetPropertiesWorkItem::DoWork(struct IUnknown **this, __int64 a2, __int64 a3)
{
  int PropertyDescriptionList; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  struct IPropertyStore *v8; // [rsp+30h] [rbp-28h] BYREF
  struct IPropertyDescriptionList *v9[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &StatusBarModule_GetPropertiesWorkItemDoWork_Start, a3, 1LL);
  v8 = 0LL;
  PropertyDescriptionList = CGetPropertiesWorkItem::_InitializeWork((CGetPropertiesWorkItem *)this, &v8);
  if ( PropertyDescriptionList < 0 )
    goto LABEL_13;
  if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
  {
    v9[0] = 0LL;
    PropertyDescriptionList = CGetPropertiesWorkItem::_CreatePropertyDescriptionList(
                                (CGetPropertiesWorkItem *)this,
                                v8,
                                v9);
    if ( PropertyDescriptionList >= 0 && (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
      CGetPropertiesWorkItem::_CachePropertyList((CGetPropertiesWorkItem *)this, v8, v9[0]);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v9);
    if ( PropertyDescriptionList < 0 )
      goto LABEL_13;
  }
  if ( !(unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
LABEL_13:
    ATL::AtlComPtrAssign(this + 17, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, &StatusBarModule_GetPropertiesWorkItemDoWork_Stop, v6, 1LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)PropertyDescriptionList;
}
