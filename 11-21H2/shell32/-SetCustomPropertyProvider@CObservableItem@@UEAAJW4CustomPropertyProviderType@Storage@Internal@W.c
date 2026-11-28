/*
 * XREFs of ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x180456C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z @ 0x18044D5EC (--$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044F430 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ??4?$ComPtr@UICustomPropertyProvider@Data@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@@Z @ 0x1804509D4 (--4-$ComPtr@UICustomPropertyProvider@Data@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICust.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1804528B4 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x180453218 (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180456904 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CObservableItem::SetCustomPropertyProvider(__int64 a1, int a2, __int64 a3)
{
  unsigned int v5; // esi
  int v6; // r15d
  _QWORD *v7; // rbx
  unsigned __int64 v8; // r12
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, HSTRING *); // rdi
  int (__fastcall *v11)(__int64, HSTRING, __int64 *); // rbx
  __int64 v12; // rbx
  void (__fastcall *v13)(__int64, __int64, __int64 *); // rdi
  __int64 *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  HSTRING string; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF

  v5 = 0;
  if ( !a2 )
  {
    v14 = (__int64 *)(a1 + 160);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomPropertyProvider>::operator=(v14, a3);
    return v5;
  }
  if ( a2 == 1 )
  {
    v6 = *(_DWORD *)(a1 + 232) - 1;
    if ( v6 >= 0 )
    {
      v7 = (_QWORD *)(a1 + 224);
      v8 = v6;
      do
      {
        v16 = 0LL;
        if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
                    v7,
                    v8,
                    &v16) >= 0 )
        {
          v20 = 0LL;
          if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
                      (Microsoft::WRL::WeakRef *)&v16,
                      &v20) < 0 )
          {
            CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
              v7,
              v8);
          }
          else
          {
            string = 0LL;
            v9 = v20;
            v10 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 56LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( v10(v9, &string) >= 0 && (unsigned int)GetPropertyNamespace(string) == 2 )
            {
              v19 = 0LL;
              v18 = 0LL;
              v11 = *(int (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a3 + 48LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
              if ( v11(a3, string, &v18) >= 0 )
              {
                v12 = v18;
                if ( v18 )
                {
                  v13 = *(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 64LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(&v19);
                  v13(v12, (a1 + 8) & -(__int64)(a1 != 24), &v19);
                }
              }
              (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v20 + 72LL))(
                v20,
                (a1 + 8) & -(__int64)(a1 != 24),
                v19);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(&v19);
            }
            WindowsDeleteString(string);
            v7 = (_QWORD *)(a1 + 224);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        }
        Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v16);
        --v8;
        --v6;
      }
      while ( v6 >= 0 );
    }
    v14 = (__int64 *)(a1 + 168);
    goto LABEL_20;
  }
  return (unsigned int)CheckAndReportError<unsigned short const,5>(a1, (__int64)L"type");
}
