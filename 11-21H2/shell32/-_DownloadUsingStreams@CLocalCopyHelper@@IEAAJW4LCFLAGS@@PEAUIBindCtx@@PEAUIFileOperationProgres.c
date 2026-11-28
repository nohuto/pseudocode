/*
 * XREFs of ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x180394124
 * Callers:
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x180392650 (-Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x180394230 (-_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x18039439C (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x180504508 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLocalCopyHelper::_DownloadUsingStreams(
        struct _FILETIME *a1,
        unsigned int a2,
        __int64 a3,
        struct IUnknown *a4)
{
  int LocalStream; // ebx
  __int64 v9; // r8
  enum FILE_ERROR_CAUSE_ITEM *v11; // [rsp+28h] [rbp-50h]
  IStream *v12; // [rsp+38h] [rbp-40h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-38h] BYREF

  pstm = 0LL;
  LocalStream = CLocalCopyHelper::_GetLocalStream((CLocalCopyHelper *)a1, 1u, &pstm, a1 + 9);
  if ( LocalStream >= 0 )
  {
    v12 = 0LL;
    LocalStream = CLocalCopyHelper::_GetRemoteStream(a1, a2, v9, a3, &v12, &a1[8]);
    if ( LocalStream >= 0 )
    {
      IStream_Reset(pstm);
      IStream_Reset(v12);
      LocalStream = SHCopyStreamWithProgress2(v12, pstm, a4, 0LL, 0LL, v11);
    }
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v12);
  }
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&pstm);
  return (unsigned int)LocalStream;
}
