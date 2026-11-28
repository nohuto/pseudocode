/*
 * XREFs of sub_1C002EF54 @ 0x1C002EF54
 * Callers:
 *     sub_1C002DDC0 @ 0x1C002DDC0 (sub_1C002DDC0.c)
 *     sub_1C002EB40 @ 0x1C002EB40 (sub_1C002EB40.c)
 *     sub_1C002EB60 @ 0x1C002EB60 (sub_1C002EB60.c)
 *     sub_1C002F420 @ 0x1C002F420 (sub_1C002F420.c)
 *     sub_1C002F440 @ 0x1C002F440 (sub_1C002F440.c)
 *     sub_1C002F45C @ 0x1C002F45C (sub_1C002F45C.c)
 *     sub_1C002F5EC @ 0x1C002F5EC (sub_1C002F5EC.c)
 *     sub_1C002F85C @ 0x1C002F85C (sub_1C002F85C.c)
 *     sub_1C002FBDC @ 0x1C002FBDC (sub_1C002FBDC.c)
 *     sub_1C002FCC8 @ 0x1C002FCC8 (sub_1C002FCC8.c)
 *     sub_1C002FF70 @ 0x1C002FF70 (sub_1C002FF70.c)
 *     sub_1C0030050 @ 0x1C0030050 (sub_1C0030050.c)
 *     sub_1C0030070 @ 0x1C0030070 (sub_1C0030070.c)
 *     sub_1C0030090 @ 0x1C0030090 (sub_1C0030090.c)
 *     sub_1C00300B0 @ 0x1C00300B0 (sub_1C00300B0.c)
 *     sub_1C00301D0 @ 0x1C00301D0 (sub_1C00301D0.c)
 *     sub_1C00301F0 @ 0x1C00301F0 (sub_1C00301F0.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 */

void __fastcall sub_1C002EF54(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 v3; // rdi
  ULONG_PTR v4; // rsi
  KIRQL v5; // r14
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // eax
  char *v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rbx

  v3 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 64LL);
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1312));
  v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_DWORD *)v7 = 1447392098;
    *(_QWORD *)(v7 + 16) = v3;
    *(_QWORD *)(v7 + 24) = BugCheckParameter2;
  }
  sub_1C00117B0(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
  if ( (_DWORD)v3 != 1 )
  {
    if ( (_DWORD)v3 == 2 )
      goto LABEL_22;
    if ( (_DWORD)v3 != 3 )
    {
      if ( (_DWORD)v3 == 4 )
        goto LABEL_22;
      if ( (_DWORD)v3 != 5 )
      {
        if ( (_DWORD)v3 == 7 )
          goto LABEL_22;
        if ( (_DWORD)v3 != 8 )
        {
          if ( (_DWORD)v3 != 9 )
          {
            if ( (_DWORD)v3 != 10 )
              goto LABEL_32;
            goto LABEL_12;
          }
LABEL_22:
          _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
          switch ( (_DWORD)v3 )
          {
            case 2:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 12));
              break;
            case 4:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 16));
              break;
            case 7:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 20));
              break;
            default:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 24));
              break;
          }
          goto LABEL_32;
        }
      }
    }
LABEL_12:
    v8 = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
    switch ( (_DWORD)v3 )
    {
      case 3:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 12));
        break;
      case 5:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 16));
        break;
      case 8:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 20));
        break;
      default:
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 24));
        break;
    }
    if ( v8 <= 0 )
    {
      v9 = *(char **)(BugCheckParameter2 + 64);
      *(_DWORD *)(BugCheckParameter2 + 4) = 3;
      if ( v9 )
      {
        sub_1C001A2E0(*(_QWORD *)(BugCheckParameter2 + 56), v9, BugCheckParameter2, 0x54437362u, 0);
        *(_QWORD *)(BugCheckParameter2 + 64) = 0LL;
      }
    }
    goto LABEL_32;
  }
  *(_DWORD *)(BugCheckParameter2 + 4) = 1;
  v10 = *(_QWORD **)(v4 + 1304);
  v11 = (_QWORD *)(BugCheckParameter2 + 32);
  if ( *v10 != v4 + 1296 )
    __fastfail(3u);
  *v11 = v4 + 1296;
  v11[1] = v10;
  *v10 = v11;
  *(_QWORD *)(v4 + 1304) = v11;
LABEL_32:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1312), v5);
}
