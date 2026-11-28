/*
 * XREFs of _lambda_16f318a9d4d8dd0852820c0d089986c3_::operator() @ 0x18014AC00
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_16f318a9d4d8dd0852820c0d089986c3___::operator() @ 0x18014C2D0 (CCrashDetector--CLambdaHandler__lambda_16f318a9d4d8dd0852820c0d089986c3___--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800740C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellCo.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1b7a2695d5f7a012a090fc323c927f6c___ @ 0x180148C0C (Windows--Internal--ComTaskPool--QueueTask__lambda_1b7a2695d5f7a012a090fc323c927f6c___.c)
 */

void __fastcall lambda_16f318a9d4d8dd0852820c0d089986c3_::operator()(_QWORD *a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // r9
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  int v5; // ebx
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *a1;
  v2 = a1;
  *(_QWORD *)v6 = v1;
  if ( v1 )
  {
    v3 = *(_QWORD *)(v1 + 192);
    while ( 1 )
    {
      a1 = (_QWORD *)((unsigned __int64)v3 >> 63);
      if ( v3 < 0 )
        break;
      if ( (_DWORD)v3 != 0x7FFFFFFF )
      {
        a1 = (_QWORD *)(v3 + 1);
        v4 = v3;
        v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 192), v3 + 1, v3);
        if ( v4 != v3 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v3 + 16), (volatile int *)v1);
  }
LABEL_8:
  v7 = *((_DWORD *)v2 + 2);
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_1b7a2695d5f7a012a090fc323c927f6c___((__int64)a1, v6);
  if ( *(_QWORD *)v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(*(__int64 *)v6);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x26F,
      (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
}
