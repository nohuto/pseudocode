/*
 * XREFs of ?_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z
 * Callees:
 *     ??$AsWeak@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@YAJPEAUICustomProperty@Data@Xaml@UI@Windows@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall CObservableItem::_CacheProperty(
        CObservableItem *this,
        struct Windows::UI::Xaml::Data::ICustomProperty *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0LL;
  v8 = &v9;
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v8);
  if ( (int)Microsoft::WRL::AsWeak<Windows::UI::Xaml::Data::ICustomProperty>(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
              v4) >= 0 )
  {
    v5 = *((_QWORD *)this + 32);
    if ( v5 != *((_QWORD *)this + 34)
      || (int)CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
                (__int64)this + 248,
                v5 + 1) >= 0 )
    {
      v6 = *((_QWORD *)this + 32);
      *((_QWORD *)this + 32) = v6 + 1;
      v7 = (_QWORD *)(*((_QWORD *)this + 31) + 8 * v6);
      if ( v7 )
      {
        *v7 = v9;
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v9);
}
