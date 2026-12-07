/*
 * XREFs of SeCaptureAtomTableCallout
 * Callers:
 *     PsConvertToGuiThread
 * Callees:
 *     Feature_1030381881__private_IsEnabledDeviceUsage
 *     ObfDereferenceObjectWithTag
 *     PoSetDeviceBusyEx
 *     PsInvokeWin32Callout
 *     PsReferenceEffectiveToken
 *     RtlDereferenceAtomTable
 */

LONG_PTR SeCaptureAtomTableCallout()
{
  struct _KTHREAD *CurrentThread; // rdi
  ULONG_PTR v1; // rax
  _QWORD *v2; // rbx
  unsigned __int64 v3; // rax
  bool v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF
  PULONG IdlePointer; // [rsp+68h] [rbp+20h] BYREF

  IdlePointer = 0LL;
  CurrentThread = KeGetCurrentThread();
  v1 = PsReferenceEffectiveToken((__int64)CurrentThread, 0x74726853u, &v7, &v5, &v6, 0LL);
  v2 = (_QWORD *)v1;
  if ( (*(_DWORD *)(v1 + 200) & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)(v1 + 1080) + 48LL) )
  {
    v3 = CurrentThread->ApcState.Process[1].Affinity.StaticBitmap[16];
    if ( !v3 || (*(_DWORD *)(v3 + 544) & 0x20) == 0 )
    {
      PsInvokeWin32Callout(2, (__int64)&IdlePointer, 0, 0LL);
      if ( IdlePointer )
      {
        if ( _InterlockedCompareExchange64(
               (volatile signed __int64 *)(v2[135] + 48LL),
               (signed __int64)IdlePointer,
               0LL) )
        {
          if ( (unsigned int)Feature_1030381881__private_IsEnabledDeviceUsage() )
          {
            RtlDereferenceAtomTable(IdlePointer);
          }
        }
        else if ( !(unsigned int)Feature_1030381881__private_IsEnabledDeviceUsage() )
        {
          PoSetDeviceBusyEx(IdlePointer);
        }
      }
    }
  }
  return ObfDereferenceObjectWithTag(v2, 'trhS');
}
