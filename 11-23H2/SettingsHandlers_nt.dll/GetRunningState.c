/*
 * XREFs of ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z
 * Callers:
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAccess@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetRunningState(int a1, int *a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  HRESULT v13; // ebx
  wchar_t *v14; // r8
  HANDLE MutexW; // rsi
  DWORD LastError; // eax
  WCHAR Name[256]; // [rsp+20h] [rbp-218h] BYREF

  v4 = 0;
  if ( !a2 )
  {
    return 2147500035LL;
  }
  Name[0] = 0;
  if ( !a1 )
  {
    v14 = (wchar_t *)L"NarratorRunning";
LABEL_20:
    v13 = StringCchCopyW(Name, 0x100uLL, (size_t *)v14);
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
    MutexW = CreateMutexW(0LL, 1, Name);
    LastError = GetLastError();
    if ( MutexW )
    {
      if ( !LastError )
      {
        ReleaseMutex(MutexW);
LABEL_26:
        CloseHandle(MutexW);
        *a2 = v4;
        return (unsigned int)v13;
      }
      if ( LastError == 183 )
      {
        v4 = 1;
        goto LABEL_26;
      }
    }
    return (unsigned int)-2147418113;
  }
  v7 = a1 - 1;
  if ( !v7 )
  {
    v14 = L"MSScreenMagnifierAlreadyExistsMutex";
    goto LABEL_20;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v14 = L"OSKRunning";
    goto LABEL_20;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v14 = L"colorFilteringActive";
    goto LABEL_20;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v14 = L"CursorIndicatorRunning";
    goto LABEL_20;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v14 = L"speechreco";
    goto LABEL_20;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LCTest>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LCTest>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    v14 = L"livecaptions";
    goto LABEL_20;
  }
  if ( v12 == 1 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAccess>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VoiceAccess>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    v14 = L"voiceaccess";
    goto LABEL_20;
  }
  return (unsigned int)-2147024809;
}
