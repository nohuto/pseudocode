/*
 * XREFs of ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z
 * Callees:
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z
 *     ?_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z
 */

__int64 __fastcall COperationStatusService::_FlashWindowNoTeardownMosh(
        COperationStatusService *this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax
  struct Windows::UI::Notifications::IToastNotificationManagerStatics **v4; // rdi
  __int64 *v5; // rax
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( !*((_BYTE *)this + 376) )
  {
LABEL_6:
    if ( (int)result >= 0 )
    {
      return result;
    }
    goto LABEL_7;
  }
  v4 = (struct Windows::UI::Notifications::IToastNotificationManagerStatics **)((char *)this + 360);
  if ( *((_QWORD *)this + 45)
    || (v5 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[50])a2),
        (int)RoGetActivationFactory(*v5, (__int64)&GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, (__int64)v4) >= 0) )
  {
    if ( (int)COperationStatusService::_EnsureToastContent(this, *v4) >= 0 )
    {
      result = COperationStatusService::_CreateAndShowToast(
                 this,
                 *v4,
                 *((struct Windows::Data::Xml::Dom::IXmlDocument **)this + 46));
      goto LABEL_6;
    }
  }
LABEL_7:
  COperationStatusService::_FlashOperationManagerWindow(this, 3u);
  return 1LL;
}
