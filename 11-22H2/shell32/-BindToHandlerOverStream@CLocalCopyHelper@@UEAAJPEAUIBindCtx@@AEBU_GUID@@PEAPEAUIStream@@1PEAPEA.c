/*
 * XREFs of ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z @ 0x180412980
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z @ 0x180412550 (--$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z.c)
 *     ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z @ 0x180412B68 (-BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x180415094 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLocalCopyHelper::BindToHandlerOverStream(
        CLocalCopyHelper *this,
        struct IBindCtx *a2,
        const struct _GUID *a3,
        struct IStream **a4,
        const struct _GUID *a5,
        void **a6)
{
  int RemoteStream; // ebx
  __int64 v11; // r8
  void *v12; // rcx
  struct IStream *v13; // rax
  IStream *pstm; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPBC ppbc; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[8]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v19[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  *a6 = 0LL;
  ppbc = 0LL;
  RemoteStream = CreateBindCtx(0, &ppbc);
  if ( RemoteStream >= 0 )
  {
    pstm = 0LL;
    RemoteStream = CLocalCopyHelper::_GetRemoteStream((char *)this - 8, 0LL, v11, ppbc, &pstm, v18);
    if ( RemoteStream >= 0 )
    {
      IStream_Reset(pstm);
      RemoteStream = (*(__int64 (__fastcall **)(_QWORD, struct IBindCtx *, const struct _GUID *, const struct _GUID *, void **))(**((_QWORD **)this + 3) + 24LL))(
                       *((_QWORD *)this + 3),
                       a2,
                       a3,
                       a5,
                       a6);
      if ( RemoteStream == -2147467262 )
      {
        pv = 0LL;
        RemoteStream = _BindCtx_GetValue<unsigned short *>(ppbc, L"MimeType", (PWSTR *)&pv);
        if ( RemoteStream >= 0 )
        {
          if ( (unsigned int)MIME_GetExtensionW(pv, v19, 260LL) )
            RemoteStream = BindToHandlerWithExtensionAndStream(v19, pstm, a2, a3, a5, a6);
          else
            RemoteStream = -2147467259;
        }
        v12 = pv;
        pv = 0LL;
        CoTaskMemFree(v12);
      }
      if ( RemoteStream >= 0 )
      {
        v13 = pstm;
        pstm = 0LL;
        *a4 = v13;
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pstm);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppbc);
  return (unsigned int)RemoteStream;
}
