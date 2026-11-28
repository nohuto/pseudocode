/*
 * XREFs of ?_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x180458E60
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180452B90 (-GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044F430 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1804528B4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180456904 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CObservableItem::_GetPropertyFromCache(
        CObservableItem *this,
        HSTRING a2,
        const struct _GUID *a3,
        void **a4)
{
  PCWSTR StringRawBuffer; // r12
  int v7; // ebx
  int v8; // esi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  PCWSTR v11; // rax
  const WCHAR *v12; // r8
  const WCHAR *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = 0;
  v8 = *((_DWORD *)this + 64) - 1;
  while ( !*a4 )
  {
    if ( v8 >= 0 )
    {
      v15 = 0LL;
      v7 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
             (_QWORD *)this + 31,
             v8,
             &v15);
      if ( v7 >= 0 )
      {
        v17 = 0LL;
        if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                    (Microsoft::WRL::WeakRef *)&v15,
                    &v17) < 0 )
        {
          v7 = 0;
          CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
            (_QWORD *)this + 31,
            v8);
        }
        else
        {
          string = 0LL;
          v9 = v17;
          v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 56LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v7 = v10(v9, &string);
          if ( v7 >= 0 )
          {
            v11 = WindowsGetStringRawBuffer(string, 0LL);
            v12 = &pszStart;
            if ( v11 )
              v12 = v11;
            v13 = &pszStart;
            if ( StringRawBuffer )
              v13 = StringRawBuffer;
            if ( CompareStringOrdinal(v13, -1, v12, -1, 1) == 2 )
              v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v17)(
                     v17,
                     &GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782,
                     a4);
          }
          WindowsDeleteString(string);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v15);
      --v8;
      if ( v7 >= 0 )
        continue;
    }
    if ( !*a4 )
      return (unsigned int)-2147023728;
    return (unsigned int)v7;
  }
  return (unsigned int)v7;
}
