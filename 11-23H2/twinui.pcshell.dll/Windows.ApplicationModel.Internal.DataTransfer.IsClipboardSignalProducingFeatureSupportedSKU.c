/*
 * XREFs of Windows::ApplicationModel::Internal::DataTransfer::IsClipboardSignalProducingFeatureSupportedSKU
 * Callers:
 *     ?ReinitializeObjects@TaskFlowImmersiveShellBroker@@AEAAJXZ
 * Callees:
 *     <none>
 */

bool Windows::ApplicationModel::Internal::DataTransfer::IsClipboardSignalProducingFeatureSupportedSKU()
{
  DWORD v1; // [rsp+50h] [rbp+8h] BYREF

  if ( !byte_180991508 )
  {
    v1 = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Clipboard",
      L"IsClipboardSignalProducingFeatureAvailable",
      0x10u,
      0LL,
      &dword_18099150C,
      &v1);
    byte_180991508 = 1;
  }
  return dword_18099150C != 0;
}
