/*
 * XREFs of _lambda_2f42bd0917f59d2b31106a960af0065c_::_lambda_2f42bd0917f59d2b31106a960af0065c_ @ 0x1802115D8
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180212420 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_2f42bd0917f59d2b31106a960af0065c_::_lambda_2f42bd0917f59d2b31106a960af0065c_(
        __int64 a1,
        volatile int *a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 v4; // r10
  _QWORD *v6; // r9
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  __int64 v10; // rax
  __int64 result; // rax

  v4 = *(_QWORD *)a2;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  v6 = a3;
  if ( v4 )
  {
    v8 = *(_QWORD *)(v4 + 40);
    while ( v8 >= 0 )
    {
      if ( (_DWORD)v8 != 0x7FFFFFFF )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 40), v8 + 1, v8);
        if ( v9 != v8 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v8 + 16), a2);
  }
LABEL_8:
  *(_QWORD *)(a1 + 8) = *v6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 8));
  v10 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a1 + 16) = v10;
  result = a1;
  *(_BYTE *)(a1 + 24) = 0;
  *((_BYTE *)a4 + 8) = 1;
  return result;
}
