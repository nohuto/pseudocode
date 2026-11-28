/*
 * XREFs of ?GetCustomProperty@CItemCommandBase@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180696330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800BD0B4 (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ @ 0x180696590 (-_EnsureObservableFactory@CItemCommandBase@@IEAAJXZ.c)
 */

__int64 __fastcall CItemCommandBase::GetCustomProperty(
        CItemCommandBase *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  char *v3; // rsi
  int v7; // ebx
  __int64 (__fastcall *v8)(char *, HSTRING, __int64 *); // rdi
  __int64 *v9; // rbx
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0LL;
  v3 = (char *)this - 64;
  v7 = CItemCommandBase::_EnsureObservableFactory((CItemCommandBase *)((char *)this - 64));
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v8 = *(__int64 (__fastcall **)(char *, HSTRING, __int64 *))(*((_QWORD *)this + 1) + 48LL);
    v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v11, &v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
    v7 = v8((char *)this + 8, a2, v9);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, __int64, unsigned __int64, _DWORD, struct Windows::UI::Xaml::Data::ICustomProperty **))(**((_QWORD **)this + 15) + 48LL))(
             *((_QWORD *)this + 15),
             a2,
             v11,
             ((unsigned __int64)this + 8) & -(__int64)(v3 != 0LL),
             0,
             a3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  return (unsigned int)v7;
}
