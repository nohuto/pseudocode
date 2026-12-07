/*
 * XREFs of NlsKbdSendIMEProc
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsConvOrNonConvProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKanaEventProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callees:
 *     ApiSetEditionGetAppImeCompatFlags
 *     NlsKbdSendIMENotification
 */

void __fastcall NlsKbdSendIMEProc(unsigned int a1, int a2)
{
  __int64 v4; // rcx

  if ( gpqForeground )
  {
    v4 = *(_QWORD *)(gpqForeground + 104);
    if ( v4 )
    {
      if ( (ApiSetEditionGetAppImeCompatFlags(v4) & 0x800000) == 0 )
      {
        NlsKbdSendIMENotification(a1, a2);
      }
    }
  }
}
