/*
 * XREFs of ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800B1BD0
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x18013ACC0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIA.c)
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802F8B30 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x1802FA27C (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802FA690 (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x1802FB638 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180019C2C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ??1QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAA@XZ @ 0x1800B1D08 (--1QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z @ 0x1800B1E04 (-StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASS.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B1EF0 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B20BC (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1800B224C (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800B235C (-GetCurrentProcessName@@YAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1802FB8E4 (-_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1802FB940 (-_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationAssociationRegistration::QueryCurrentDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 **a5)
{
  int CurrentUserDefault; // ebx
  const unsigned __int16 *v9; // rdx
  char v10; // r15
  int v11; // r14d
  int CurrentHKLMMachineDefault; // eax
  void *v14[2]; // [rsp+30h] [rbp-398h] BYREF
  _QWORD v15[40]; // [rsp+40h] [rbp-388h] BYREF
  WCHAR ImageFileName[264]; // [rsp+180h] [rbp-248h] BYREF

  CurrentUserDefault = -2147024809;
  if ( !a2 || !a5 )
    return (unsigned int)CurrentUserDefault;
  *a5 = 0LL;
  GetCurrentProcessName(ImageFileName, (unsigned int)a2);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
  v15[0] = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
    (OpenWithTelemetry::QueryCurrentDefaultActivity *)v15,
    v9,
    a2,
    a3,
    a4);
  v10 = 1;
  if ( a4 == AL_MACHINE )
  {
LABEL_18:
    CurrentHKLMMachineDefault = _QueryCurrentHKLMMachineDefault(a2, a3, a5);
LABEL_7:
    CurrentUserDefault = CurrentHKLMMachineDefault;
    goto LABEL_8;
  }
  v11 = a4 - 1;
  if ( v11 )
  {
    if ( v11 != 1 )
      goto LABEL_10;
    CurrentHKLMMachineDefault = _QueryCurrentUserDefault(a2, a3, a5);
    goto LABEL_7;
  }
  if ( (unsigned int)(a3 - 2) > 1 )
  {
    v14[0] = 0LL;
    CurrentUserDefault = AssocElemCreateForClass(
                           &CLSID_AssocProgidElementIgnoreUnknown,
                           a2,
                           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                           v14);
    if ( CurrentUserDefault >= 0 )
      CurrentUserDefault = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v14[0] + 24LL))(
                             v14[0],
                             458756LL,
                             0LL,
                             a5);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)v14);
  }
  else
  {
    CurrentUserDefault = _QueryCurrentUserDefault(a2, a3, a5);
    if ( CurrentUserDefault != -2147024894 )
      goto LABEL_13;
    CurrentUserDefault = _QueryCurrentHKCUMachineDefault(a2, a3, a5);
    if ( CurrentUserDefault < 0 )
      goto LABEL_18;
  }
LABEL_8:
  if ( CurrentUserDefault == -2147024894 )
  {
LABEL_9:
    v10 = 0;
    goto LABEL_10;
  }
LABEL_13:
  if ( CurrentUserDefault == -2147023741 )
    goto LABEL_9;
LABEL_10:
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v15,
    CurrentUserDefault & (unsigned int)-(v10 != 0));
  OpenWithTelemetry::QueryCurrentDefaultActivity::~QueryCurrentDefaultActivity((OpenWithTelemetry::QueryCurrentDefaultActivity *)v15);
  if ( CurrentUserDefault == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)CurrentUserDefault;
}
