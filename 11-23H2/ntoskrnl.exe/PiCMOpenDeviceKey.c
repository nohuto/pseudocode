/*
 * XREFs of PiCMOpenDeviceKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ObCloseHandle
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegistryInputData
 *     PiCMConvertDeviceKeyType
 *     PiCMDuplicateRegistryHandle
 *     PiCMReleaseObjectInputData
 *     PiCMReturnHandleResultData
 *     ZwClose
 */

__int64 __fastcall PiCMOpenDeviceKey(_DWORD *a1, unsigned int a2, _DWORD *a3, unsigned int a4, int a5, _DWORD *a6)
{
  _DWORD *v7; // r13
  KPROCESSOR_MODE PreviousMode; // r14
  int v10; // edi
  const wchar_t *v11; // rdi
  int v12; // ebx
  ACCESS_MASK v13; // esi
  __int64 v14; // rdx
  HANDLE Handle; // [rsp+40h] [rbp-40h] BYREF
  HANDLE v17; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h] BYREF
  __int128 v19; // [rsp+60h] [rbp-20h]
  __int128 v20; // [rsp+70h] [rbp-10h]

  v17 = 0LL;
  Handle = 0LL;
  v7 = a6;
  LODWORD(a6) = 0;
  v18 = 0LL;
  *v7 = 0;
  v19 = 0LL;
  v20 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v10 = PiCMCaptureRegistryInputData(a1, a2, a5, (__int64)&v18);
  if ( v10 < 0 )
  {
    goto LABEL_14;
  }
  v11 = (const wchar_t *)v19;
  if ( (_QWORD)v19 && DWORD2(v18) == 1 && a3 && a4 >= 0x10 )
  {
    v12 = PiCMConvertDeviceKeyType(SWORD2(v18), (int *)&a6);
    if ( v12 >= 0 )
    {
      v13 = HIDWORD(v19);
      v12 = CmOpenDeviceRegKey(
              *(__int64 *)&PiPnpRtlCtx,
              v11,
              (int)a6,
              SDWORD1(v20),
              SHIDWORD(v19),
              0,
              (__int64)&Handle,
              0LL);
      if ( v12 != -1073741772 )
      {
        goto LABEL_8;
      }
      if ( (_DWORD)v20 == 1 )
      {
        if ( PiAuDoesClientHaveAccess(2u) )
        {
          v12 = CmOpenDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, v11, (int)a6, SDWORD1(v20), v13, 1, (__int64)&Handle, 0LL);
LABEL_8:
          if ( v12 >= 0 )
          {
            v12 = PiCMDuplicateRegistryHandle(Handle, v14, v13, PreviousMode, &v17);
          }
          goto LABEL_10;
        }
        v12 = -1073741790;
      }
    }
  }
  else
  {
    v12 = -1073741811;
  }
LABEL_10:
  v10 = PiCMReturnHandleResultData(v12, (__int64)v17, SDWORD2(v20), a3, a4, v7);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v10 < 0 || v12 < 0 )
  {
    if ( v17 )
    {
      ObCloseHandle(v17, PreviousMode);
    }
  }
LABEL_14:
  PiCMReleaseObjectInputData((__int64)&v18);
  return (unsigned int)v10;
}
