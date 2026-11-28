/*
 * XREFs of ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x1802F0314
 * Callers:
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x1802F1AE0 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x1802EFF84 (--_GCAce@@QEAAPEAXI@Z.c)
 *     ?Init@CAce@@QEAAJPEAXKEE@Z @ 0x1802F06E4 (-Init@CAce@@QEAAJPEAXKEE@Z.c)
 */

__int64 __fastcall CAce::CreateInstance(void *a1, __int64 a2, __int64 a3, __int64 a4, HLOCAL **a5)
{
  int v6; // edi
  HLOCAL *v7; // rax
  unsigned int v8; // r8d
  unsigned __int8 v9; // r9
  HLOCAL *v10; // rbx
  unsigned __int8 v12; // [rsp+20h] [rbp-18h]

  v6 = -2147024882;
  *a5 = 0LL;
  v7 = (HLOCAL *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v7;
  if ( v7 )
  {
    *(_WORD *)v7 = 0;
    *((_DWORD *)v7 + 1) = 0;
    v7[1] = 0LL;
    v7[2] = 0LL;
    *((_DWORD *)v7 + 7) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *((_WORD *)v7 + 1) = 8;
    v6 = CAce::Init((CAce *)v7, a1, v8, v9, v12);
    if ( v6 < 0 )
      CAce::`scalar deleting destructor'(v10);
    else
      *a5 = v10;
  }
  return (unsigned int)v6;
}
