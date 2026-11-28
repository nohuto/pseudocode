/*
 * XREFs of ?StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x18006A900
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18005CD88 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18005CEA0 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18005D388 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180065928 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SAXJJKK@Z @ 0x18006AB80 (-BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SAXJJKK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

void __fastcall BroadcastDVRComponent::StaticKGLSettingsRegistryChangeNotificationCallback(PVOID a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  int v4; // ebx
  LSTATUS v5; // eax
  unsigned int v6; // [rsp+30h] [rbp-858h] BYREF
  unsigned int v7[3]; // [rsp+34h] [rbp-854h] BYREF
  WCHAR OutputString[1032]; // [rsp+40h] [rbp-848h] BYREF
  _BYTE v9[32]; // [rsp+850h] [rbp-38h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_OneSettingsKGLDataNotification_OnEntry");
  GameDVR_OutputDebug::OutputString(OutputString);
  v3 = (_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(
                   v2,
                   _lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v3,
      (unsigned __int8 *)dword_1804A7AFE,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v7[0] = 0;
  v6 = 0;
  v4 = BroadcastDVRComponent::QueueNotifyGameBarForKGLUpdateIfNecessary((BroadcastDVRComponent *)a1, v7, &v6);
  v5 = RegNotifyChangeKeyValue(*((HKEY *)a1 + 51), 1, 0x10000004u, *((HANDLE *)a1 + 53), 1);
  GameDVRTraceProvider::BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit(v5, v4, v7[0], v6);
}
