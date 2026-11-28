/*
 * XREFs of ?Start@CImageDownloadTask@@UEAAJXZ @ 0x1801B1CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180019188 (McTemplateU0z_EventWriteTransfer.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180162120 (McTemplateU0zq_EventWriteTransfer.c)
 */

__int64 __fastcall CImageDownloadTask::Start(LPCWSTR *this)
{
  HRESULT v2; // ebx
  LPMONIKER v3; // rbx
  HRESULT (__cdecl *BindToStorage)(IMoniker *__hidden, IBindCtx *, IMoniker *, const IID *, void **); // rsi
  __int64 *v5; // rdi
  int v6; // eax
  __int64 v7; // rcx
  __int64 Buffer; // [rsp+70h] [rbp+38h] BYREF
  IBindCtx *ppBC; // [rsp+78h] [rbp+40h] BYREF
  LPMONIKER ppmk; // [rsp+80h] [rbp+48h] BYREF
  __int64 v12; // [rsp+88h] [rbp+50h] BYREF

  ppmk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppmk);
  v2 = CreateURLMonikerEx(0LL, this[7], &ppmk, 1u);
  if ( v2 >= 0 )
  {
    ppBC = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppBC);
    v2 = CreateAsyncBindCtx(0, (IBindStatusCallback *)this - 1, 0LL, &ppBC);
    if ( v2 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
        McTemplateU0z_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectedSearch_ImageDownloaderDownloadUrlStart,
          (const wchar_t *)this[7]);
      v3 = ppmk;
      v12 = 0LL;
      BindToStorage = ppmk->BindToStorage;
      v5 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v12, &Buffer);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v5);
      v6 = ((__int64 (__fastcall *)(LPMONIKER, IBindCtx *, _QWORD, GUID *, __int64 *))BindToStorage)(
             v3,
             ppBC,
             0LL,
             &GUID_0000000c_0000_0000_c000_000000000046,
             v5);
      v2 = v6;
      if ( v6 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
          McTemplateU0zq_EventWriteTransfer(
            v7,
            &ConnectedSearch_ImageDownloaderDownloadUrlStop,
            (const wchar_t *)this[7],
            v6);
      }
      else if ( !_InterlockedCompareExchange(&CImageDownloadTask::s_fMaxConnPerServerSet, 1, 0) )
      {
        LODWORD(Buffer) = 10;
        InternetSetOptionW(0LL, 0x49u, &Buffer, 4u);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppBC);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppmk);
  return (unsigned int)v2;
}
