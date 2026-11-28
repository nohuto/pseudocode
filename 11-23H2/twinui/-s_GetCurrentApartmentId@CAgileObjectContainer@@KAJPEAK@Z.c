/*
 * XREFs of ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180047848
 * Callers:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180047124 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180047160 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180047470 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18004778C (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Unregister@CImmersiveWindowMessageService@@EEAAJK@Z @ 0x18005F6E0 (-Unregister@CImmersiveWindowMessageService@@EEAAJK@Z.c)
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x18007589C (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180364C54 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803C1D08 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x1804336EC (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x180433808 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x18043B8B0 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAgileObjectContainer::s_GetCurrentApartmentId(unsigned int *a1)
{
  unsigned __int32 ApartmentType; // edi
  APTTYPE pAptType; // [rsp+30h] [rbp+8h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  if ( (ApartmentType & 0x80000000) == 0 )
  {
    if ( pAptType )
    {
      if ( pAptType == APTTYPE_MTA )
      {
        *a1 = 0;
        return ApartmentType;
      }
      if ( pAptType == APTTYPE_NA )
      {
        *a1 = -1;
        return ApartmentType;
      }
      if ( pAptType != APTTYPE_MAINSTA )
        return ApartmentType;
    }
    *a1 = GetCurrentThreadId();
  }
  return ApartmentType;
}
