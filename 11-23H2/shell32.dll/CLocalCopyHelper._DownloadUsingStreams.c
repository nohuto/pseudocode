/*
 * XREFs of ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z
 * Callers:
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLocalCopyHelper::_DownloadUsingStreams(__int64 a1, char a2, IBindCtx *a3, struct IUnknown *a4)
{
  int LocalStream; // ebx
  __int64 v9; // r8
  IStream *v11; // [rsp+38h] [rbp-40h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-38h] BYREF

  pstm = 0LL;
  LocalStream = CLocalCopyHelper::_GetLocalStream((WCHAR *)a1, 1LL, &pstm, (struct _FILETIME *)(a1 + 72));
  if ( LocalStream >= 0 )
  {
    v11 = 0LL;
    LocalStream = CLocalCopyHelper::_GetRemoteStream(a1, a2, v9, a3, (void **)&v11, (struct _FILETIME *)(a1 + 64));
    if ( LocalStream >= 0 )
    {
      IStream_Reset(pstm);
      IStream_Reset(v11);
      LocalStream = SHCopyStreamWithProgress2(v11, pstm, a4, 0LL, 0LL);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pstm);
  return (unsigned int)LocalStream;
}
