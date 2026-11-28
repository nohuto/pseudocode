/*
 * XREFs of ?CreateInstance@DefenderProvider@WindowsDefender@SystemSettings@@SAJW4PillarHealth@@PEBG111PEAPEAV123@@Z @ 0x18023163C
 * Callers:
 *     ?AddProvider@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJW4PillarHealth@@K@Z @ 0x1802309DC (-AddProvider@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJW4PillarHealth@@K@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002AB80 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EF00 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0DefenderProvider@WindowsDefender@SystemSettings@@QEAA@XZ @ 0x1802314E4 (--0DefenderProvider@WindowsDefender@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WindowsDefender::DefenderProvider::CreateInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        SystemSettings::WindowsDefender::DefenderProvider *a6)
{
  _QWORD *v9; // r15
  SystemSettings::WindowsDefender::DefenderProvider *v10; // rbx
  SystemSettings::WindowsDefender::DefenderProvider *v11; // rax
  SystemSettings::WindowsDefender::DefenderProvider *v12; // rsi
  SystemSettings::WindowsDefender::DefenderProvider *v13; // rbp
  SystemSettings::WindowsDefender::DefenderProvider *v14; // r14
  unsigned int v15; // edi
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  int v20[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = a6;
  *(_QWORD *)a6 = 0LL;
  v10 = 0LL;
  a6 = 0LL;
  v11 = (SystemSettings::WindowsDefender::DefenderProvider *)operator new(
                                                               0x158uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v20 = v11;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( v11 )
  {
    v10 = SystemSettings::WindowsDefender::DefenderProvider::DefenderProvider(v11);
    v13 = v10;
    a6 = v10;
    *(_QWORD *)v20 = 0LL;
    v12 = v10;
    v14 = v10;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)v20);
  if ( v12 )
  {
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v12 + 216,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v15 = v18;
    if ( v18 >= 0 )
    {
      v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v12 + 240,
              a3,
              0xFFFFFFFFFFFFFFFFuLL);
      v15 = v18;
      if ( v18 >= 0 )
      {
        v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v13 + 264,
                a4,
                0xFFFFFFFFFFFFFFFFuLL);
        v15 = v18;
        if ( v18 >= 0 )
        {
          v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v10 + 288,
                  a5,
                  0xFFFFFFFFFFFFFFFFuLL);
          v15 = v18;
          if ( v18 >= 0 )
          {
            *((_DWORD *)v10 + 78) = a1;
            a6 = 0LL;
            *v9 = v14;
            v15 = 0;
            goto LABEL_16;
          }
          v17 = 36LL;
        }
        else
        {
          v17 = 35LL;
        }
      }
      else
      {
        v17 = 34LL;
      }
    }
    else
    {
      v17 = 33LL;
    }
    v16 = (unsigned int)v18;
  }
  else
  {
    v15 = -2147024882;
    v16 = 2147942414LL;
    v17 = 31LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderprovider.cpp",
    (const char *)v16);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  return v15;
}
