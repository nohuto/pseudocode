/*
 * XREFs of ?Initialize@DisplayDiagnostics@@QEAAXXZ
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     ?Initialize@DXGBLACKBOX@@QEAAJXZ
 *     ?Stop@LongPowerButtonHoldListener@@QEAAXXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DisplayDiagnostics::Initialize(char *Context)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rsi
  NTSTATUS v5; // eax
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8

  v2 = DXGBLACKBOX::Initialize((DXGBLACKBOX *)Context);
  if ( v2 < 0 )
  {
    v6 = v2;
    WdLogSingleEntry1(2LL, v2);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v8,
          v7,
          v9,
          0LL,
          0,
          -1,
          L"DXGBLACKBOX::Initialize() failed with Status : 0x%I64x",
          v6,
          0,
          0,
          0,
          0);
      }
    }
  }
  v3 = ExSubscribeWnfStateChange(
         (__int64)(Context + 64),
         (__int64)&WNF_PO_POWER_BUTTON_STATE,
         1LL,
         0LL,
         (__int64)LongPowerButtonHoldListener::WnfCallback,
         (__int64)(Context + 64));
  v4 = v3;
  if ( v3 < 0 )
  {
    LongPowerButtonHoldListener::Stop((LongPowerButtonHoldListener *)(Context + 64));
    WdLogSingleEntry1(2LL, v4);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v11,
          v10,
          v12,
          0LL,
          0,
          -1,
          L"LongPowerButtonHoldListener::Start() failed with Status : 0x%I64x",
          v4,
          0,
          0,
          0,
          0);
      }
    }
  }
  v5 = PoRegisterPowerSettingCallback(
         0LL,
         &GUID_LIDSWITCH_STATE_RELIABILITY,
         DisplayDiagnostics::LidStateReliabilityChangeCallback,
         Context,
         0LL);
  if ( v5 < 0 )
  {
    v13 = v5;
    WdLogSingleEntry1(2LL, v5);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v15,
          v14,
          v16,
          0LL,
          0,
          -1,
          L"PoRegisterPowerSettingCallback for GUID_LIDSWITCH_STATE_RELIABILITY failed with status:0x%I64x",
          v13,
          0,
          0,
          0,
          0);
      }
    }
  }
}
