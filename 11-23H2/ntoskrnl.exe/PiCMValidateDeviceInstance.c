/*
 * XREFs of PiCMValidateDeviceInstance
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmGetDeviceStatus
 *     _PnpOpenObjectRegKey
 *     _RegRtlQueryValue
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMReleaseObjectInputData
 *     PiCMReturnBasicResultData
 *     PiPnpRtlApplyMandatoryFilters
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     ZwClose
 */

__int64 __fastcall PiCMValidateDeviceInstance(
        unsigned __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // r12
  int v9; // ebx
  int v10; // edi
  int v11; // ebx
  int v13; // eax
  unsigned int v14; // [rsp+38h] [rbp-49h]
  int v15; // [rsp+48h] [rbp-39h] BYREF
  int v16; // [rsp+4Ch] [rbp-35h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-31h] BYREF
  int v18; // [rsp+58h] [rbp-29h] BYREF
  int v19; // [rsp+5Ch] [rbp-25h] BYREF
  int v20; // [rsp+60h] [rbp-21h] BYREF
  __int128 v21; // [rsp+68h] [rbp-19h] BYREF
  int v22[4]; // [rsp+78h] [rbp-9h]
  __int64 v23; // [rsp+88h] [rbp+7h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp+Fh] BYREF

  v6 = a6;
  v15 = 0;
  v16 = 0;
  v20 = 0;
  *a6 = 0;
  v19 = 0;
  v18 = 0;
  Handle = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  *(_OWORD *)v22 = 0LL;
  LOBYTE(a6) = 1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v21);
  if ( v9 < 0 )
  {
    goto LABEL_17;
  }
  v10 = DWORD1(v21);
  if ( *(_QWORD *)v22 && (unsigned int)(DWORD1(v21) - 1) <= 1 && DWORD2(v21) == 1 && !v22[3] && a3 && a4 >= 8 )
  {
    v11 = PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, *(__int64 *)v22, 1u, 1, 0, (__int64)&Handle);
    if ( v11 >= 0 )
    {
      if ( v10 == 2 && PiAuDoesClientHaveAccess(2u) )
      {
LABEL_19:
        LODWORD(a6) = 4;
        if ( (int)RegRtlQueryValue(Handle, L"Phantom", &v15, &v16, (unsigned int *)&a6) >= 0
          && v15 == 4
          && (_DWORD)a6 == 4 )
        {
          v13 = v11;
          if ( v16 )
          {
            v13 = -1073741810;
          }
          v11 = v13;
        }
        goto LABEL_14;
      }
      SeCaptureSubjectContext(&SubjectContext);
      v11 = PiPnpRtlApplyMandatoryFilters(
              *(__int64 *)&PiPnpRtlCtx,
              *(wchar_t **)v22,
              1,
              (__int64)Handle,
              &SubjectContext,
              &a6);
      SeReleaseSubjectContext(&SubjectContext);
      if ( v11 >= 0 )
      {
        if ( !(_BYTE)a6 )
        {
          goto LABEL_21;
        }
        if ( v10 == 2 )
        {
          goto LABEL_19;
        }
        if ( (int)CmGetDeviceStatus(*(size_t *)&PiPnpRtlCtx, *(const WCHAR **)v22, Handle, &v20, &v19, &v18, v14) < 0 )
        {
LABEL_21:
          v11 = -1073741810;
        }
      }
    }
  }
  else
  {
    v11 = -1073741811;
  }
LABEL_14:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  v9 = PiCMReturnBasicResultData(v11, v23, a3, a4, v6);
LABEL_17:
  PiCMReleaseObjectInputData((__int64)&v21);
  return (unsigned int)v9;
}
