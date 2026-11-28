/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1801E9300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800AB694 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E35B0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x1801E4E74 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EBC10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensio.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801EC100 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1801EE938 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 */

__int64 __fastcall CExtensionList::GetFilteredAndSortedExtensionList(
        RTL_SRWLOCK *this,
        struct ICondition *a2,
        struct SORTCOLUMN *a3,
        int a4,
        unsigned int a5,
        struct IObjectArray *a6,
        struct IExtensionList **a7)
{
  __int64 v11; // r8
  CExtensionList *v12; // rbx
  int Interface; // edi
  __int64 *v14; // rax
  CExtensionList *v16[2]; // [rsp+40h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  *a7 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionList,>(v16);
  v12 = v16[0];
  if ( v16[0] )
  {
    AcquireSRWLockExclusive(this + 15);
    Interface = CExtensionList::_InitializeWithFilterAndSortOptions(v12, &this[4], a2, a3, a4, a5, a6);
    if ( this != (RTL_SRWLOCK *)-120LL )
      ReleaseSRWLockExclusive(this + 15);
    if ( Interface >= 0 )
    {
      v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>((__int64 *)v12 + 8);
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::QueryInterface(
                    this,
                    &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a,
                    v14);
      if ( Interface >= 0 )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::QueryInterface(
                      v12,
                      &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                      a7);
    }
  }
  else
  {
    Interface = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppList_GetFilteredAndSortedExtensionList_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  if ( v12 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(v12);
  return (unsigned int)Interface;
}
