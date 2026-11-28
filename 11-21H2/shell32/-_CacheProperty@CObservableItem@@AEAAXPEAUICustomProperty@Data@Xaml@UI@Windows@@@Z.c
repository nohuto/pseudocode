/*
 * XREFs of ?_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180457584
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180452B90 (-GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18026C320 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@YAJPEAUICustomProperty@Data@Xaml@UI@Windows@@PEAVWeakRef@01@@Z @ 0x18044CC44 (--$AsWeak@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@YAJPEAUICustomProperty@Data@Xam.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1804582BC (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CObservableItem::_CacheProperty(
        CObservableItem *this,
        struct Windows::UI::Xaml::Data::ICustomProperty *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  __int64 *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  v7 = &v8;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v7);
  if ( (int)Microsoft::WRL::AsWeak<Windows::UI::Xaml::Data::ICustomProperty>(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
              v4) >= 0 )
  {
    v5 = *((_QWORD *)this + 32);
    if ( v5 != *((_QWORD *)this + 34)
      || (int)CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
                (char *)this + 248,
                v5 + 1) >= 0 )
    {
      v6 = (_QWORD *)(*((_QWORD *)this + 31) + 8 * (*((_QWORD *)this + 32))++);
      if ( v6 )
      {
        *v6 = v8;
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
  }
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v8);
}
