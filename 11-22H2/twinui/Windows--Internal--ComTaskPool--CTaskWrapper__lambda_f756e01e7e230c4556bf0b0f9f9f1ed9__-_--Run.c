/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&_::Run @ 0x18034B700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18014D860 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9____::Run(
        __int64 a1)
{
  unsigned int *v1; // rdi
  __int64 *v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v1 = (unsigned int *)(a1 + 16);
  v2 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v4,
                     &v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)v1,
              &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
              (void **)v2,
              0) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, v1[2]);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
}
