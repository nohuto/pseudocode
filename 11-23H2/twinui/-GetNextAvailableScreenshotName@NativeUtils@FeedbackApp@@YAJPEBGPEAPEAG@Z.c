/*
 * XREFs of ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x1803EC79C
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180261F40 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E020 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x1803EC5B8 (-GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int LatestCaptureIndex; // ebx
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  LatestCaptureIndex = FeedbackApp::NativeUtils::GetLatestCaptureIndex(
                         this,
                         (unsigned __int16 *)&v11,
                         (unsigned int *)a3);
  if ( LatestCaptureIndex >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    LatestCaptureIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           (__int64)&v8,
                           L"%s\\Capture%03u.png",
                           this,
                           (unsigned int)(v11 + 1));
    if ( LatestCaptureIndex >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
      *(_QWORD *)a2 = v6;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)LatestCaptureIndex;
}
