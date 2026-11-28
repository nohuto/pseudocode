/*
 * XREFs of ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x18039BF94
 * Callers:
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x1800B1F34 (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800EEFD8 (__report_rangecheckfailure.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A2F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____0 @ 0x18011C420 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short_const____0.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A10B8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _DeleteRecycleBinDirectory(const unsigned __int16 *a1, char *a2)
{
  unsigned int v4; // ebx
  HINSTANCE v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  HINSTANCE v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  int v13; // eax
  UINT fuStyle; // [rsp+20h] [rbp-E0h]
  HMODULE hLibModule; // [rsp+30h] [rbp-D0h] BYREF
  struct _SHFILEOPSTRUCTW v17; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v18[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = -2147467259;
  if ( SHGlobalCounterIncrement(GLOBALCOUNTER_RECYCLEBINCORRUPTED) == 1 )
  {
    hLibModule = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
    {
      v5 = Shell32Instance::get((Shell32Instance *)&hLibModule);
      v9 = MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____0(v5, v6, v7, v8, fuStyle, (__int64)a1);
    }
    else
    {
      v10 = Shell32Instance::get((Shell32Instance *)&hLibModule);
      v9 = ShellMessageBoxW(v10, 0LL, (LPCWSTR)0x2308, (LPCWSTR)0x2304, 0x10034u, a1);
    }
    if ( v9 == 6 && (int)StringCchCopyW((char *)v18, 260LL, a2) >= 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v18[v11] );
      v12 = 2 * v11 + 2;
      if ( v12 >= 0x20A )
        _report_rangecheckfailure();
      *(unsigned __int16 *)((char *)v18 + v12) = 0;
      v17.hwnd = 0LL;
      v17.wFunc = 3;
      v17.pFrom = v18;
      v17.pTo = 0LL;
      v17.fFlags = 16;
      memset(&v17.fAnyOperationsAborted, 0, 20);
      v13 = STORAGE_SHFileOperation(&v17);
      v4 = v13;
      if ( v13 > 0 )
        v4 = (unsigned __int16)v13 | 0x80070000;
    }
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  SHGlobalCounterDecrement(GLOBALCOUNTER_RECYCLEBINCORRUPTED);
  return v4;
}
