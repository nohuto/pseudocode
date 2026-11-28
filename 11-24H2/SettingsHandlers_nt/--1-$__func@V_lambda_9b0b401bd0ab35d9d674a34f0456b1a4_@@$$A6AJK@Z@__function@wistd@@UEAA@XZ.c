/*
 * XREFs of ??1?$__func@V_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ @ 0x18021956C
 * Callers:
 *     ??_G?$__func@V_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1802196B0 (--_G-$__func@V_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void **__fastcall wistd::__function::__func<_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_,long (unsigned long)>::~__func<_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_,long (unsigned long)>(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  result = &wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *a1 = &wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  return result;
}
