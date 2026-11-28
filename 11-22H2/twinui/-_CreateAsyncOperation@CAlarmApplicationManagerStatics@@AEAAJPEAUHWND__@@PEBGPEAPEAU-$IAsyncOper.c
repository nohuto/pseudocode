/*
 * XREFs of ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C6C68
 * Callers:
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C6D68 (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4AlarmA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180192360 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1802C4F2C (--$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@VString.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0__enum_Windows::ApplicationModel::Background::AlarmAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_0e153ef6b42f99a28055a976238d06b8___ @ 0x1802C5388 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_enum_Windows--ApplicationM.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::_CreateAsyncOperation(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 *a4)
{
  __int64 v7; // rbx
  int v8; // edi
  __int64 v9; // r8
  _DWORD v11[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = a1;
  *a4 = 0LL;
  CreateRefCountedObj<Windows::Internal::String,>(&v14);
  v7 = v14;
  if ( v14 )
  {
    if ( a3 )
      v8 = Windows::Internal::String::_InitializeHelper((HSTRING *)(v14 + 8), a3);
    else
      v8 = -2147467261;
    if ( v8 >= 0 )
    {
      v12 = a2;
      v13 = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
      v11[2] = 0;
      v11[0] = 1;
      v11[1] = 4;
      v8 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0__enum_Windows::ApplicationModel::Background::AlarmAccessStatus_Windows::Internal::ComTaskPoolHandler__lambda_0e153ef6b42f99a28055a976238d06b8___(
             (__int64)v11,
             a4,
             v9,
             &v12);
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
