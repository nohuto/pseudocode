/*
 * XREFs of ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z
 * Callers:
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____0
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
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  __int16 v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+5Ch] [rbp-A4h]
  __int128 v23; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v24[264]; // [rsp+70h] [rbp-90h] BYREF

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
    if ( v9 == 6 && (int)StringCchCopyW((char *)v24, 260LL, a2) >= 0 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v24[v11] );
      v12 = 2 * v11 + 2;
      if ( v12 >= 0x20A )
      {
        _report_rangecheckfailure();
      }
      *(unsigned __int16 *)((char *)v24 + v12) = 0;
      v17 = 0LL;
      v18 = 3;
      v19 = v24;
      v20 = 0LL;
      v21 = 16;
      v22 = 0;
      v23 = 0LL;
      v13 = STORAGE_SHFileOperation((__int64)&v17);
      v4 = v13;
      if ( v13 > 0 )
      {
        v4 = (unsigned __int16)v13 | 0x80070000;
      }
    }
    if ( hLibModule )
    {
      FreeLibrary(hLibModule);
    }
  }
  SHGlobalCounterDecrement(GLOBALCOUNTER_RECYCLEBINCORRUPTED);
  return v4;
}
