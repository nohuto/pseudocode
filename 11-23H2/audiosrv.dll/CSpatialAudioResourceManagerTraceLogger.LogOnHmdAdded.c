/*
 * XREFs of ?LogOnHmdAdded@CSpatialAudioResourceManagerTraceLogger@@QEAAXAEBU_GUID@@H@Z
 * Callers:
 *     ?OnHmdAdded@CExclusiveModeListener@@AEAAJPEAUIHolographicDisplayWatcher@Internal@Holographic@Graphics@Windows@@PEAUIHolographicDisplay@456@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CSpatialAudioResourceManagerTraceLogger::LogOnHmdAdded(
        CSpatialAudioResourceManagerTraceLogger *this,
        const struct _GUID *a2,
        int a3)
{
  int v3; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+40h] [rbp-58h] BYREF
  const struct _GUID *v5; // [rsp+60h] [rbp-38h]
  int v6; // [rsp+68h] [rbp-30h]
  int v7; // [rsp+6Ch] [rbp-2Ch]
  int *v8; // [rsp+70h] [rbp-28h]
  int v9; // [rsp+78h] [rbp-20h]
  int v10; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1801CD178 > 4 )
  {
    v3 = a3;
    v8 = &v3;
    v10 = 0;
    v9 = 4;
    v5 = a2;
    v7 = 0;
    v6 = 16;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1801CD178,
      (unsigned __int8 *)dword_1801950CD,
      0LL,
      0LL,
      4u,
      &v4);
  }
}
