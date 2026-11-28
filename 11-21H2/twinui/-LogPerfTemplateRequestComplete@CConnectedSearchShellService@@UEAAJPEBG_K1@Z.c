/*
 * XREFs of ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x1801A0F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801A5644 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801BD694 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z @ 0x1801BE44C (-UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfTemplateRequestComplete(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int ActiveSRVImpressionData; // ebx
  const WCHAR *v9; // r10
  __int64 v10; // rax
  int v11; // r9d
  LPCWCH lpString1; // [rsp+30h] [rbp-30h] BYREF
  int cchCount1[2]; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  CImpressionData *v16[2]; // [rsp+48h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfTemplateRequestEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 104),
                              v16);
  if ( ActiveSRVImpressionData >= 0 )
  {
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v15 = -1LL;
    ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(v16[0], (unsigned __int16 **)&lpString1);
    if ( ActiveSRVImpressionData >= 0 )
    {
      v9 = &pszDefault;
      LODWORD(v10) = cchCount1[0];
      v11 = -(a2 != 0LL);
      if ( !a2 )
        a2 = &pszDefault;
      if ( *(_QWORD *)cchCount1 == -1LL )
      {
        if ( lpString1 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( lpString1[v10] );
        }
        else
        {
          LODWORD(v10) = 0;
        }
      }
      if ( lpString1 )
        v9 = lpString1;
      if ( CompareStringOrdinal(v9, v10, a2, v11, 0) == 2 )
        CImpressionData::UpdateTemplatePerfDataOnRequestComplete(v16[0], a3, a4);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfTemplateRequestExit,
      (unsigned int)ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
  return (unsigned int)ActiveSRVImpressionData;
}
