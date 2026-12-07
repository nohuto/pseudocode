/*
 * XREFs of ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 * Callers:
 *     ?CalculateWindowMargins@CWindowMarginProp@WindowMargins@@QEAA?AUFRAME_MARGIN@@PEBUtagWND@@IW4MarginsFor@?A0x67ef0edd@2@@Z
 *     _anonymous_namespace_::xxxNormalizeRect
 *     xxxCheckFullScreen
 * Callees:
 *     GetWindowBordersForDpiWithCompatFlags2
 *     GetWindowDpiLastNotify
 */

__int64 __fastcall GetWindowBordersWithDpiAwareness(int **a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // r10d
  unsigned int WindowDpiLastNotify; // eax
  bool v6; // zf
  const struct tagWND *v7; // rdx
  int *v8; // r9
  __int64 v9; // rcx
  int v11; // ecx
  __int64 v12; // rax

  v4 = 0;
  WindowDpiLastNotify = a4;
  v6 = a4 == 0;
  v7 = (const struct tagWND *)a1;
  v8 = a1[5];
  if ( v6 )
  {
    v11 = v8[72] & 0xF;
    if ( v11 == 3 )
    {
      WindowDpiLastNotify = ((unsigned int)v8[72] >> 8) & 0x1FF;
    }
    else if ( (v8[58] & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)v7);
    }
    else if ( !v11
           && (v12 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 464LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v12 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 432LL) + 284LL);
    }
  }
  v9 = *((_QWORD *)v7 + 2);
  if ( *(_DWORD *)(v9 + 640) <= 0x9900u )
  {
    v4 = *(_DWORD *)(v9 + 656);
  }
  return GetWindowBordersForDpiWithCompatFlags2(v8[7], v8[6], a3, (unsigned __int8)a3, WindowDpiLastNotify, v4);
}
