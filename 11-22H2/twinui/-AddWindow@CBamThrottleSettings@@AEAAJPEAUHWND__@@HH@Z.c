/*
 * XREFs of ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x18002C820
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x18002BC00 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x18007296C (-_Reallocate@-$vector@PEAVCTrackedWindow@@V-$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B728 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reserve@?$vector@PEAVCTrackedWindow@@V?$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z @ 0x1801A6528 (-_Reserve@-$vector@PEAVCTrackedWindow@@V-$allocator@PEAVCTrackedWindow@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall CBamThrottleSettings::AddWindow(CBamThrottleSettings *this, HWND a2, int a3, int a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  char *v10; // rdi
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // esi
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  __int64 v19; // rbx
  _QWORD v20[3]; // [rsp+20h] [rbp-18h] BYREF

  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v20[0] = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = a2;
    v8[2] = a3;
    v8[3] = a4;
    v20[0] = v8;
    v10 = (char *)this + 224;
    v11 = *((_QWORD *)this + 29);
    if ( (unsigned __int64)v20 < v11 && *(_QWORD *)v10 <= (unsigned __int64)v20 )
    {
      v19 = ((__int64)v20 - *(_QWORD *)v10) >> 3;
      if ( v11 == *((_QWORD *)this + 30) )
        std::vector<CTrackedWindow *>::_Reserve((char *)this + 224);
      **((_QWORD **)this + 29) = *(_QWORD *)(*(_QWORD *)v10 + 8 * v19);
      *((_QWORD *)this + 29) += 8LL;
      return 0;
    }
    else
    {
      v12 = *((_QWORD *)this + 30);
      if ( v11 != v12 || (__int64)(v12 - v11) >> 3 )
      {
        v13 = 0;
      }
      else
      {
        v15 = (__int64)(v11 - *(_QWORD *)v10) >> 3;
        if ( v15 == 0x1FFFFFFFFFFFFFFFLL )
          std::_Xlength_error("vector<T> too long");
        v16 = v15 + 1;
        v17 = (v12 - *(_QWORD *)v10) >> 3;
        if ( 0x1FFFFFFFFFFFFFFFLL - (v17 >> 1) < v17 )
        {
          v13 = 0;
          v18 = 0LL;
        }
        else
        {
          v18 = (v17 >> 1) + v17;
          v13 = 0;
        }
        if ( v18 >= v16 )
          v16 = v18;
        std::vector<CTrackedWindow *>::_Reallocate(v10, v16);
      }
      **((_QWORD **)v10 + 1) = v9;
      *((_QWORD *)v10 + 1) += 8LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v13;
}
