/*
 * XREFs of ?ApplyMaximizedClip@CTopLevelWindow@@AEAAJPEAUHRGN__@@@Z
 * Callers:
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?CheckGUIHandleQuota@@YAJKJJ@Z
 *     ?CreateRectRgnCoerceInvalid@@YAPEAUHRGN__@@PEBUtagRECT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTopLevelWindow::ApplyMaximizedClip(CTopLevelWindow *this, HRGN a2)
{
  int v2; // ebx
  LONG v5; // r9d
  int left; // eax
  LONG v7; // eax
  HRGN v8; // rsi
  signed __int32 v9; // eax
  DWORD v10; // edx
  unsigned int v11; // ecx
  DWORD v12; // r8d
  signed __int32 LastError; // eax
  struct tagRECT v14; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*((_BYTE *)this + 248) & 4) != 0 )
  {
    v5 = *((_DWORD *)this + 171);
    left = *((_DWORD *)this + 32) - *((_DWORD *)this + 170);
    v14.left = *((_DWORD *)this + 169);
    v14.top = v5;
    if ( v14.left > left )
    {
      left = v14.left;
    }
    v14.right = left;
    v7 = *((_DWORD *)this + 33) - *((_DWORD *)this + 172);
    if ( v5 > v7 )
    {
      v7 = v5;
    }
    v14.bottom = v7;
    SetLastError(0);
    v8 = CreateRectRgnCoerceInvalid(&v14);
    if ( v8 )
    {
      SetLastError(0);
      if ( !CombineRgn(a2, a2, v8, 1) )
      {
        LastError = GetLastError();
        v2 = LastError;
        if ( LastError > 0 )
        {
          v2 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( v2 >= 0 )
        {
          v2 = -2003304445;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F9A8, 10LL, v2, 0x131Fu);
      }
      DeleteObject(v8);
    }
    else
    {
      v9 = GetLastError();
      v2 = v9;
      if ( v9 > 0 )
      {
        v2 = (unsigned __int16)v9 | 0x80070000;
      }
      if ( v2 >= 0 )
      {
        v2 = CheckGUIHandleQuota(v11, v10, v12);
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011F9A8, 10LL, v2, 0x131Du);
    }
  }
  return (unsigned int)v2;
}
