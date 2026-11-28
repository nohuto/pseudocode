/*
 * XREFs of ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z @ 0x18037A85C
 * Callers:
 *     ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x18037A9A4 (-Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        HGLOBAL *a2,
        DWORD *a3)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  HRESULT StreamOnHGlobal; // ebx
  __int64 *v8; // rbx
  HGLOBAL v9; // rcx
  LPSTREAM pstm; // [rsp+50h] [rbp+28h] BYREF
  __int64 v12; // [rsp+58h] [rbp+30h] BYREF
  HGLOBAL phglobal; // [rsp+60h] [rbp+38h] BYREF
  ULARGE_INTEGER pui; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  v6 = *a1;
  v12 = 0LL;
  StreamOnHGlobal = (**v6)(v6, &GUID_00000109_0000_0000_c000_000000000046, &v12);
  if ( StreamOnHGlobal >= 0 )
  {
    pstm = 0LL;
    v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&pstm,
                       &phglobal);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v8);
    StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 0, (LPSTREAM *)v8);
    if ( StreamOnHGlobal >= 0 )
    {
      StreamOnHGlobal = (*(__int64 (__fastcall **)(__int64, LPSTREAM, __int64))(*(_QWORD *)v12 + 48LL))(v12, pstm, 1LL);
      if ( StreamOnHGlobal >= 0 )
      {
        phglobal = 0LL;
        StreamOnHGlobal = GetHGlobalFromStream(pstm, &phglobal);
        if ( StreamOnHGlobal < 0 || (StreamOnHGlobal = IStream_Size(pstm, &pui), StreamOnHGlobal < 0) )
        {
          v9 = phglobal;
        }
        else
        {
          v9 = 0LL;
          *a2 = phglobal;
          *a3 = pui.LowPart;
        }
        phglobal = 0LL;
        GlobalFree(v9);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&pstm);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return (unsigned int)StreamOnHGlobal;
}
