/*
 * XREFs of ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x1804D5B78
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x1804DBFF0 (-NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AEAAJXZ @ 0x1804E1DB4 (-_SendItemChangedNotification@CObservableItem@@AEAAJXZ.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1804E1E58 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x1804E2208 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 * Callees:
 *     ??$DoInvoke@V_lambda_251f295440a5dd0b98d959f670da1a29_@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_251f295440a5dd0b98d959f670da1a29_@@@Z @ 0x1804D56D8 (--$DoInvoke@V_lambda_251f295440a5dd0b98d959f670da1a29_@@@-$EventSource@UIPropertyChangedEventHan.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  *(_QWORD *)&v4 = &v5;
  *((_QWORD *)&v4 + 1) = &v6;
  return Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_251f295440a5dd0b98d959f670da1a29_>(
           a1,
           &v4);
}
