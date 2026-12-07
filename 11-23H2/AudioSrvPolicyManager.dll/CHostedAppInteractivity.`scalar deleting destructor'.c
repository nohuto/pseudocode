/*
 * XREFs of ??_GCHostedAppInteractivity@@QEAAPEAXI@Z
 * Callers:
 *     ??1CPickerHostContext@@QEAA@XZ
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 *     ?CreateInstance@CHostedAppInteractivity@@SAJPEBG_KKPEAPEAV1@@Z
 *     ?GetCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 *     ?GetHostedAppInteractivity@CPickerHostContext@@AEAAJPEBG_KKPEAPEAVCHostedAppInteractivity@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void **__fastcall CHostedAppInteractivity::`scalar deleting destructor'(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *this = 0LL;
  }
  operator delete(this);
  return this;
}
