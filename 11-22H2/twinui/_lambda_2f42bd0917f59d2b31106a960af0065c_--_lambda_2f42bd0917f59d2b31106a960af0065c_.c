/*
 * XREFs of _lambda_2f42bd0917f59d2b31106a960af0065c_::_lambda_2f42bd0917f59d2b31106a960af0065c_ @ 0x18022D764
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022E620 (-OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_2f42bd0917f59d2b31106a960af0065c_::_lambda_2f42bd0917f59d2b31106a960af0065c_(
        __int64 a1,
        volatile int *a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 v4; // r10
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  __int64 v9; // rax
  __int64 result; // rax

  v4 = *(_QWORD *)a2;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  if ( v4 )
  {
    v7 = *(_QWORD *)(v4 + 40);
    while ( v7 >= 0 )
    {
      if ( (_DWORD)v7 != 0x7FFFFFFF )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 40), v7 + 1, v7);
        if ( v8 != v7 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v7 + 16), a2);
  }
LABEL_8:
  *(_QWORD *)(a1 + 8) = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 8));
  v9 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a1 + 16) = v9;
  result = a1;
  *(_BYTE *)(a1 + 24) = 0;
  *((_BYTE *)a4 + 8) = 1;
  return result;
}
