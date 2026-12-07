/*
 * XREFs of ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z
 * Callees:
 *     ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z
 *     ?_ReleaseFileHandles@CFSTransfer@@AEAAXXZ
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z
 *     ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall CFSTransfer::_PerformCopyFileWithRetry(CFSTransfer *this, DWORD a2)
{
  char v3; // r14
  int ShouldRetryCopy; // ebx
  char v6; // si
  DWORD CopyFileFlagsFromTransferSourceFlags; // eax
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  HRESULT v10; // eax
  int v11; // r12d
  int v12; // eax
  struct IUnknown *v13; // rdx
  COPYFILE2_EXTENDED_PARAMETERS pExtendedParameters; // [rsp+28h] [rbp-60h] BYREF

  v3 = 0;
  ShouldRetryCopy = 2555908;
LABEL_2:
  v6 = 0;
  while ( ShouldRetryCopy == 2555908 || v3 )
  {
    ShouldRetryCopy = *((_DWORD *)this + 205);
    if ( ShouldRetryCopy >= 0 )
    {
      pExtendedParameters.dwSize = 32;
      pExtendedParameters.pProgressRoutine = (PCOPYFILE2_PROGRESS_ROUTINE)CFSTransfer::s_CopyProgressCallback;
      pExtendedParameters.pfCancel = 0LL;
      pExtendedParameters.pvCallbackContext = this;
      CopyFileFlagsFromTransferSourceFlags = CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(this, a2);
      if ( v3 )
      {
        CopyFileFlagsFromTransferSourceFlags |= 0x4000u;
      }
      v8 = (const WCHAR *)*((_QWORD *)this + 34);
      v9 = (const WCHAR *)*((_QWORD *)this + 27);
      pExtendedParameters.dwCopyFlags = CopyFileFlagsFromTransferSourceFlags;
      v10 = CopyFile2(v9, v8, &pExtendedParameters);
      ShouldRetryCopy = v10;
      if ( v10 < 0 )
      {
        ShouldRetryCopy = CFSTransfer::_ShouldRetryCopy(this, v10, a2);
        if ( ShouldRetryCopy >= 0 )
        {
          ShouldRetryCopy = CopyFile2(*((PCWSTR *)this + 27), *((PCWSTR *)this + 34), &pExtendedParameters);
        }
      }
      v3 = 0;
      if ( v6 && ShouldRetryCopy >= 0 )
      {
        goto LABEL_2;
      }
      if ( ShouldRetryCopy == -2147023661 )
      {
        ShouldRetryCopy = *((_DWORD *)this + 24);
      }
      else if ( ShouldRetryCopy == -2147021846 )
      {
        if ( !*((_QWORD *)this + 10) )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        CFSTransfer::_ReleaseFileHandles(this);
        ShouldRetryCopy = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10));
        if ( ShouldRetryCopy == -2147023673 )
        {
          DeleteFileWithRetry(*((LPCWSTR *)this + 34));
        }
        else
        {
          v3 = 1;
          v6 = 1;
        }
      }
      else if ( ShouldRetryCopy < 0 )
      {
        v11 = ShouldRetryCopy;
        if ( ShouldRetryCopy == -2147018896 )
        {
          v6 = 1;
        }
        else if ( !v6 || ShouldRetryCopy == -2147024713 )
        {
          goto LABEL_28;
        }
        if ( DeleteFileWithRetry(*((LPCWSTR *)this + 34)) )
        {
          v6 = 0;
        }
LABEL_28:
        if ( ((*((_DWORD *)this + 32) - 1) & 0xFFFFFFFD) != 0 )
        {
          v12 = CFSTransfer::_HandleBaseApiErrorsDest(
                  (const unsigned __int16 **)this,
                  (unsigned int)ShouldRetryCopy,
                  a2);
        }
        else
        {
          v12 = CFSTransfer::_HandleBaseApiErrorsSrc((const unsigned __int16 **)this, ShouldRetryCopy, a2, 0LL);
        }
        ShouldRetryCopy = v12;
        if ( v12 == 2555907 )
        {
          ShouldRetryCopy = v11;
        }
      }
    }
  }
  if ( ShouldRetryCopy >= 0 && !(unsigned int)SHWindowsPolicy((__int64)&POLID_DisableMotWOnInsecurePathCopy) )
  {
    CFSTransfer::_StampMotWOnDestFileIfNeeded(this, v13);
  }
  return (unsigned int)ShouldRetryCopy;
}
