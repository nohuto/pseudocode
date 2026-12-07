/*
 * XREFs of ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@@Z
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGetPropertiesWorkItem::DoWork(struct IUnknown **this, __int64 a2, __int64 a3)
{
  int PropertyDescriptionList; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  struct IPropertyStore *v8; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &StatusBarModule_GetPropertiesWorkItemDoWork_Start,
      a3,
      1u,
      &v9);
  }
  v8 = 0LL;
  PropertyDescriptionList = CGetPropertiesWorkItem::_InitializeWork((CGetPropertiesWorkItem *)this, &v8);
  if ( PropertyDescriptionList < 0 )
  {
    goto LABEL_13;
  }
  if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
  {
    v9.Ptr = 0LL;
    PropertyDescriptionList = CGetPropertiesWorkItem::_CreatePropertyDescriptionList(
                                (CGetPropertiesWorkItem *)this,
                                v8,
                                (struct IPropertyDescriptionList **)&v9);
    if ( PropertyDescriptionList >= 0 && (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
    {
      CGetPropertiesWorkItem::_CachePropertyList(
        (CGetPropertiesWorkItem *)this,
        v8,
        (struct IPropertyDescriptionList *)v9.Ptr);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
    if ( PropertyDescriptionList < 0 )
    {
      goto LABEL_13;
    }
  }
  if ( !(unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)this) )
  {
LABEL_13:
    ATL::AtlComPtrAssign(this + 17, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &StatusBarModule_GetPropertiesWorkItemDoWork_Stop, v6, 1u, &v9);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  return (unsigned int)PropertyDescriptionList;
}
