/*
 * XREFs of ?DrvUpdateDpiInfoOnOptimizedModeChange@@YAJPEAU_MDEV@@PEAE@Z
 * Callers:
 *     DrvProcessDxgkDisplayCallout
 * Callees:
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memcmp
 */

__int64 __fastcall DrvUpdateDpiInfoOnOptimizedModeChange(struct _MDEV *a1, unsigned __int8 *a2)
{
  unsigned int v2; // ebp
  unsigned int i; // edi
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 DxgkWin32kInterface; // rax
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-A8h] BYREF
  _OWORD Buf1[6]; // [rsp+40h] [rbp-98h] BYREF

  v2 = 0;
  *a2 = 0;
  if ( a1 )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 5); ++i )
    {
      v6 = 56LL * i;
      v7 = *(_QWORD *)((char *)a1 + v6 + 40);
      v17 = v7;
      if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v17) )
      {
        v9 = *(_OWORD *)(v7 + 2440);
        Buf1[0] = *(_OWORD *)(v7 + 2424);
        v10 = *(_OWORD *)(v7 + 2456);
        Buf1[1] = v9;
        v11 = *(_OWORD *)(v7 + 2472);
        Buf1[2] = v10;
        v12 = *(_OWORD *)(v7 + 2488);
        Buf1[3] = v11;
        v13 = *(_OWORD *)(v7 + 2504);
        Buf1[4] = v12;
        Buf1[5] = v13;
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v8);
        v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(DxgkWin32kInterface + 520))(
                *(_QWORD *)(*(_QWORD *)(v7 + 2552) + 232LL),
                *(unsigned int *)(*(_QWORD *)(v7 + 2552) + 248LL),
                0LL,
                v7 + 2104,
                v7 + 2424);
        v2 = v15;
        if ( v15 >= 0 )
        {
          if ( memcmp(Buf1, (const void *)(v7 + 2424), 0x60uLL) )
          {
            *(_DWORD *)((char *)a1 + v6 + 72) = *(_DWORD *)(v7 + 2432);
            *a2 = 1;
          }
        }
        else
        {
          WdLogSingleEntry3(
            2LL,
            v15,
            *(_QWORD *)(*(_QWORD *)(v7 + 2552) + 232LL),
            *(unsigned int *)(*(_QWORD *)(v7 + 2552) + 248LL));
        }
      }
    }
  }
  return v2;
}
