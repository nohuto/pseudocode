/*
 * XREFs of NtUserBitBltSysBmp
 * Callers:
 *     <none>
 * Callees:
 *     GetDpiForSystem
 *     GetOemBitmapInfoForDpi
 *     GreGetDCDpiScaleValue
 *     GreStretchBltInternal
 *     NtGdiBitBltInternal
 *     PrepareHDCBITSBitmap
 *     UserSetLastError
 */

__int64 __fastcall NtUserBitBltSysBmp(HDC a1, int a2, int a3, unsigned int a4, int a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  HDC v14; // r15
  UINT DpiForSystem; // eax
  __int16 *OemBitmapInfoForDpi; // r14
  __int16 *v17; // rdi
  int DCDpiScaleValue; // eax
  int v19; // r9d
  int v20; // eax

  v9 = 0;
  EnterCrit(0LL, 0LL);
  if ( a4 < 0x5D )
  {
    v14 = (HDC)PrepareHDCBITSBitmap((__int64)a1);
    if ( v14 )
    {
      DpiForSystem = GetDpiForSystem();
      OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi(a4, DpiForSystem);
      v17 = 0LL;
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
      {
        DCDpiScaleValue = GreGetDCDpiScaleValue((__int64)a1);
        if ( DCDpiScaleValue > 1 )
        {
          v17 = (__int16 *)GetOemBitmapInfoForDpi(a4, 96 * DCDpiScaleValue);
        }
      }
      v19 = OemBitmapInfoForDpi[2];
      if ( v17 )
      {
        v20 = GreStretchBltInternal(
                a1,
                a2,
                a3,
                v19,
                OemBitmapInfoForDpi[3],
                v14,
                *v17,
                v17[1],
                v17[2],
                v17[3],
                a5,
                0,
                0);
      }
      else
      {
        v20 = NtGdiBitBltInternal(
                a1,
                a2,
                a3,
                v19,
                OemBitmapInfoForDpi[3],
                v14,
                *OemBitmapInfoForDpi,
                OemBitmapInfoForDpi[1],
                a5,
                0,
                0);
      }
      v9 = v20;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return v9;
}
