/*
 * XREFs of ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 * Callers:
 *     _GetWindowIcon
 * Callees:
 *     ?_CreateEmptyCursorObject@@YAPEAUHICON__@@_N@Z
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     HMValidateHandle
 *     memset_0
 */

struct tagCURSOR *__fastcall _DuplicateCursor(struct tagCURSOR *a1)
{
  struct tagCURSOR *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 EmptyCursorObject; // rax
  UINT DpiForSystem; // eax
  unsigned int DpiDependentMetric; // eax
  size_t Size; // [rsp+28h] [rbp-79h]
  _ICONINFO v10; // [rsp+38h] [rbp-69h] BYREF
  struct _UNICODE_STRING v11; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v12[16]; // [rsp+68h] [rbp-39h] BYREF
  __int16 v13; // [rsp+78h] [rbp-29h]
  __int16 xHotspot; // [rsp+84h] [rbp-1Dh]
  __int16 yHotspot; // [rsp+86h] [rbp-1Bh]
  HBITMAP hbmMask; // [rsp+88h] [rbp-19h]
  HBITMAP hbmColor; // [rsp+90h] [rbp-11h]
  int v18; // [rsp+B8h] [rbp+17h]
  int v19; // [rsp+BCh] [rbp+1Bh]
  int v20; // [rsp+C0h] [rbp+1Fh]
  size_t v21; // [rsp+110h] [rbp+6Fh] BYREF

  v1 = 0LL;
  LODWORD(v21) = 0;
  memset(&v10, 0, sizeof(v10));
  if ( _InternalGetIconInfo(a1, &v10, 0LL, 0LL, (unsigned int *)&v21, 0) )
  {
    EmptyCursorObject = _CreateEmptyCursorObject(0, v3, v4);
    v1 = (struct tagCURSOR *)HMValidateHandle(EmptyCursorObject, 3u);
    if ( v1 )
    {
      v11 = 0LL;
      memset_0(v12, 0, 0x88uLL);
      if ( v10.fIcon )
      {
        v13 = 3;
      }
      else
      {
        v13 = 1;
      }
      v18 = v21;
      v19 = *((_DWORD *)a1 + 35);
      v20 = *((_DWORD *)a1 + 36);
      xHotspot = v10.xHotspot;
      yHotspot = v10.yHotspot;
      hbmMask = v10.hbmMask;
      hbmColor = v10.hbmColor;
      DpiForSystem = GetDpiForSystem();
      DpiDependentMetric = GetDpiDependentMetric(7, DpiForSystem);
      LODWORD(Size) = 0;
      if ( !_SetCursorIconDataEx(v1, &v11, &v11, (struct tagCURSORDATA *)v12, Size, DpiDependentMetric) )
      {
        _DestroyCursor(v1, 0);
        return 0LL;
      }
    }
    else
    {
      GreDeleteObject((__int64)v10.hbmMask);
      GreDeleteObject((__int64)v10.hbmColor);
    }
  }
  return v1;
}
