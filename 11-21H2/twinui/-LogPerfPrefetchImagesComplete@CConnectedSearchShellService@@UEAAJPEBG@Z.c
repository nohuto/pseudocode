/*
 * XREFs of ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801A04C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801BD694 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x1801BDFF0 (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?SetPerfPrefetchImagesComplete@CImpressionData@@QEAAX_K@Z @ 0x1801BE104 (-SetPerfPrefetchImagesComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801BE324 (-SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z.c)
 *     ?WasExistingImageDownloads@CImpressionData@@QEAA_NXZ @ 0x1801BE4CC (-WasExistingImageDownloads@CImpressionData@@QEAA_NXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfPrefetchImagesComplete(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        __int64 a3)
{
  int ImpressionGuid; // esi
  CImpressionData *v6; // rbx
  const WCHAR *v7; // r10
  __int64 v8; // rcx
  int v9; // r9d
  CImpressionData *v10; // rbx
  CImpressionData *v11; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-40h] BYREF
  _FILETIME v14; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  int cchCount1[2]; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  RTL_SRWLOCK *v18[2]; // [rsp+58h] [rbp-18h] BYREF

  ImpressionGuid = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPrefetchImagesCompleteEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  v18[0] = (RTL_SRWLOCK *)((char *)this + 224);
  v6 = (CImpressionData *)*((_QWORD *)this + 29);
  if ( v6 )
  {
    lpString1 = 0LL;
    *(_QWORD *)cchCount1 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    *(_QWORD *)cchCount1 = -1LL;
    v17 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v6, (unsigned __int16 **)&lpString1);
    if ( ImpressionGuid < 0 )
      goto LABEL_27;
    v7 = &pszDefault;
    LODWORD(v8) = cchCount1[0];
    v9 = -(a2 != 0LL);
    if ( !a2 )
      a2 = &pszDefault;
    if ( *(_QWORD *)cchCount1 == -1LL )
    {
      if ( lpString1 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( lpString1[v8] );
      }
      else
      {
        LODWORD(v8) = 0;
      }
    }
    if ( lpString1 )
      v7 = lpString1;
    if ( CompareStringOrdinal(v7, v8, a2, v9, 0) == 2 )
    {
      CImpressionData::SetPrefetchImagesPending(*((CImpressionData **)this + 29), 0);
      v10 = (CImpressionData *)*((_QWORD *)this + 29);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v14 = SystemTimeAsFileTime;
      CImpressionData::SetPerfPrefetchImagesComplete(
        v10,
        *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
    }
    else
    {
LABEL_27:
      if ( CImpressionData::WasExistingImageDownloads(*((CImpressionData **)this + 29)) )
      {
        v11 = (CImpressionData *)*((_QWORD *)this + 29);
        GetSystemTimeAsFileTime(&v14);
        SystemTimeAsFileTime = v14;
        CImpressionData::SetPerfContentionComplete(v11, *(unsigned __int64 *)&v14 / 0x2710 - 11644473600000LL);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  else if ( *((_BYTE *)this + 289) )
  {
    GetSystemTimeAsFileTime(&v14);
    SystemTimeAsFileTime = v14;
    *((_QWORD *)this + 34) = *(unsigned __int64 *)&v14 / 0x2710 - 11644473600000LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v18);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfPrefetchImagesCompleteEventExit,
      (unsigned int)ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
