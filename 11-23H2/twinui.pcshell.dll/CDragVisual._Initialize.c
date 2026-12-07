/*
 * XREFs of ?_Initialize@CDragVisual@@AEAAJW4DragVisualMode@@@Z
 * Callers:
 *     ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@PEAUIDragVisualHost@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_RegisterWindowClass@CDragVisual@@AEAAXXZ
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CDragVisual::_Initialize(__int64 a1, int a2)
{
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  CDragVisual *v6; // rcx
  unsigned int v7; // edi
  int v8; // eax
  HWND WindowInBand; // rax
  HWND v10; // rbx
  LONG_PTR WindowLongPtrW; // rax
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+60h] [rbp-18h]
  int pvAttribute; // [rsp+88h] [rbp+10h] BYREF

  ThreadUILanguage = GetThreadUILanguage();
  v5 = IsBiDiLocale(ThreadUILanguage);
  v7 = 0;
  *(_DWORD *)(a1 + 144) = a2;
  *(_DWORD *)(a1 + 148) = a2;
  *(_BYTE *)(a1 + 273) = v5 != 0;
  if ( a2 == 6 )
  {
    *(_DWORD *)(a1 + 332) = 50;
    *(_BYTE *)(a1 + 278) = 1;
  }
  CDragVisual::_RegisterWindowClass(v6);
  v8 = 5;
  if ( *(_DWORD *)(a1 + 148) != 6 )
  {
    v8 = 7;
  }
  LODWORD(v17) = v8;
  LODWORD(v16) = 0;
  LODWORD(v15) = 0;
  LODWORD(v14) = 0;
  LODWORD(v13) = 0;
  WindowInBand = (HWND)CreateWindowInBand(
                         136315008LL,
                         (__int64)L"ImmersiveDragVisual",
                         (__int64)&Buffer,
                         0x80000000LL,
                         v13,
                         v14,
                         v15,
                         v16,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         a1,
                         v17);
  v10 = WindowInBand;
  if ( WindowInBand )
  {
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
    {
      SetWindowLongPtrW(v10, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    }
    pvAttribute = 1;
    DwmSetWindowAttribute(v10, 0xCu, &pvAttribute, 4u);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
