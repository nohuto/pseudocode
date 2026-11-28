/*
 * XREFs of ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x180053730
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180052AA0 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x180084144 (-_Reserve@-$vector@PEAVCTrackedWindow@@V-$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::AddWindow(CBamThrottleSettings *this, HWND a2, int a3, int a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  _QWORD *v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v13; // rbx
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v14[0] = v8;
  if ( !v8 )
    return 2147942414LL;
  *(_QWORD *)v8 = a2;
  v8[2] = a3;
  v8[3] = a4;
  v14[0] = v8;
  v10 = (_QWORD *)((char *)this + 224);
  v11 = *((_QWORD *)this + 29);
  if ( (unsigned __int64)v14 < v11 && *v10 <= (unsigned __int64)v14 )
  {
    v13 = ((__int64)v14 - *v10) >> 3;
    if ( v11 == *((_QWORD *)this + 30) )
      std::vector<CTrackedWindow *>::_Reserve((char *)this + 224);
    **((_QWORD **)this + 29) = *(_QWORD *)(*v10 + 8 * v13);
  }
  else
  {
    if ( v11 == *((_QWORD *)this + 30) )
      std::vector<CTrackedWindow *>::_Reserve((char *)this + 224);
    **((_QWORD **)this + 29) = v9;
  }
  *((_QWORD *)this + 29) += 8LL;
  return 0LL;
}
