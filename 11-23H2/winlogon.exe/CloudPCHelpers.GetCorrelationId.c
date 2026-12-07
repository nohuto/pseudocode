/*
 * XREFs of ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@@QEAA_NXZ
 */

void __fastcall CloudPCHelpers::GetCorrelationId(_WORD *pvData, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  wchar_t *v4; // rdi
  DWORD v5; // eax
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+5Ch] [rbp+14h]

  if ( pvData )
  {
    v7 = HIDWORD(a2);
    pcbData = 0;
    v4 = (wchar_t *)operator new(0x82uLL);
    wcscpy_s(v4, 0x34uLL, L"Software\\Microsoft\\Windows\\RemoteSystemIntegration\\");
    wcscat_s(v4, 0x41uLL, L"SystemId_boot");
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::GetImpl'::`2'::impl)
      && (RegGetValueW(HKEY_CURRENT_USER, v4, L"CorrelationId", 2u, 0LL, 0LL, &pcbData), pcbData - 1 <= 0x102) )
    {
      RegGetValueW(HKEY_CURRENT_USER, v4, L"CorrelationId", 2u, 0LL, pvData, &pcbData);
    }
    else
    {
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\RemoteSystemIntegration",
        L"CorrelationId",
        1u,
        0LL,
        0LL,
        &pcbData);
      v5 = pcbData;
      if ( !pcbData )
      {
        goto LABEL_9;
      }
      if ( pcbData < 0x104 )
      {
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\RemoteSystemIntegration",
          L"CorrelationId",
          1u,
          0LL,
          pvData,
          &pcbData);
        v5 = pcbData;
      }
      if ( v5 - 1 > 0x102 )
      {
LABEL_9:
        *pvData = 0;
      }
    }
    operator delete(v4);
  }
}
