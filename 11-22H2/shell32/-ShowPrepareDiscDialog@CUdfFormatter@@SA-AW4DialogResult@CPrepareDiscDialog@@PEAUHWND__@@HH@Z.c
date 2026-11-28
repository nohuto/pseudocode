/*
 * XREFs of ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18053A180
 * Callers:
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18025FBC0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180264E14 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A96E0 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x18025D3FC (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18025D8B4 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x180265D84 (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x1802AA8E0 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ??1CUdfFormatter@@AEAA@XZ @ 0x180539818 (--1CUdfFormatter@@AEAA@XZ.c)
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z @ 0x18053988C (-DoFormat@CUdfFormatter@@AEAA-AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z.c)
 *     ?Initialize@CUdfFormatter@@AEAAJH@Z @ 0x18053A02C (-Initialize@CUdfFormatter@@AEAAJH@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1805BE20C (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CUdfFormatter::ShowPrepareDiscDialog(HWND a1, int a2, int a3)
{
  __int64 v4; // rdi
  int v6; // r14d
  int v7; // r15d
  unsigned int v8; // ebx
  unsigned int *v9; // r9
  __int64 v10; // rsi
  unsigned int i; // ebx
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // r8d
  int v16; // [rsp+30h] [rbp-99h] BYREF
  int v17; // [rsp+34h] [rbp-95h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-91h] BYREF
  __int128 v19; // [rsp+40h] [rbp-89h]
  int v20; // [rsp+50h] [rbp-79h]
  __int64 v21; // [rsp+58h] [rbp-71h]
  void **v22; // [rsp+60h] [rbp-69h] BYREF
  CFormatEngine *v23; // [rsp+68h] [rbp-61h]
  int v24; // [rsp+70h] [rbp-59h]
  __int64 v25; // [rsp+78h] [rbp-51h]
  int v26; // [rsp+80h] [rbp-49h]
  char v27[36]; // [rsp+84h] [rbp-45h] BYREF
  int v28; // [rsp+A8h] [rbp-21h]
  int v29[3]; // [rsp+ACh] [rbp-1Dh] BYREF
  __int64 v30; // [rsp+B8h] [rbp-11h]
  __int64 v31; // [rsp+C0h] [rbp-9h]
  __int16 v32; // [rsp+C8h] [rbp-1h]
  __int64 v33; // [rsp+D0h] [rbp+7h]

  v4 = a2;
  v6 = 1;
  do
  {
    v7 = 0;
    v8 = 1;
    lParam = 0xFFFFFFFFLL;
    v19 = 0LL;
    v20 = 0;
    v21 = 0LL;
    if ( (int)CUdfFormatter::Initialize((CUdfFormatter *)&lParam, v4) >= 0 )
    {
      if ( (int)CCDBurn::_GetCachedDriveInfoForDriveIndex(v4, 0LL, 0, v9, 0LL, &v16) >= 0 )
        v8 = v16 != 0;
      if ( !a3 && v8 )
        v6 = 0;
      v10 = v19;
      for ( i = 0; ; ++i )
      {
        v12 = 0;
        if ( i >= *(_DWORD *)(v10 + 856) )
          break;
        if ( !StrCmpICW((LPCWSTR)(*(_QWORD *)(v10 + 848) + 136LL + 208LL * i), L"UDF") )
        {
          v12 = 1;
          break;
        }
      }
      v22 = &CPrepareDiscDialog::`vftable';
      v23 = (CFormatEngine *)v19;
      v24 = v4;
      v25 = 0LL;
      v28 = v12;
      v29[0] = 0;
      v29[1] = v6;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0;
      v33 = 0LL;
      v6 = 1;
      _InterlockedAdd((volatile signed __int32 *)(v19 + 8), 1u);
      v26 = 1;
      *(_WORD *)v27 = 0;
      CDBurn_MediaSupportedForBurn(v4, v29, &v17);
      v13 = CPrepareDiscDialog::Show(
              (CPrepareDiscDialog *)&v22,
              a1,
              (HWND *)&CUdfFormatter::s_rghwndCurrentWindowForDrives[v4]);
      v8 = v26;
      if ( v13 == 1 && v26 == 2 )
      {
        v8 = CUdfFormatter::DoFormat((int *)&lParam, v27, v32);
        if ( !v8 )
        {
          if ( HIDWORD(lParam) )
          {
            v7 = 1;
            CDBurn_SetHardwareCompatibilityWithUDF(v4, 0, v14);
          }
        }
      }
      v22 = &CPrepareDiscDialog::`vftable';
      CFormatEngine::Release(v23);
    }
    CUdfFormatter::~CUdfFormatter((CUdfFormatter *)&lParam);
  }
  while ( v7 );
  return v8;
}
