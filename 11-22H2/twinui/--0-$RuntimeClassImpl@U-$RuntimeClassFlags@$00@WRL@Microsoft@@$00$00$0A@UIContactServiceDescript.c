/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180152E44
 * Callers:
 *     ??0CMainWindowHandler@@QEAA@XZ @ 0x180152E74 (--0CMainWindowHandler@@QEAA@XZ.c)
 *     ??0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801E5624 (--0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801EA8B8 (--0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@QEAA@W4CollectionChange@234@I@Z @ 0x1801EA944 (--0VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@QEAA@W4CollectionChange@234@I.c)
 *     ??0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18041A34C (--0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18042F380 (--0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0CProximityShareOperation@@QEAA@XZ @ 0x180438ED0 (--0CProximityShareOperation@@QEAA@XZ.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D604 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>(
        _QWORD *a1)
{
  _QWORD *result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)a1);
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((IImmersiveRawInputTouchNotification *)(a1 + 1));
  result = a1;
  a1[3] = 1LL;
  return result;
}
