/*
 * XREFs of ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z
 * Callers:
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAce@@QEAAPEAXI@Z
 *     ?Init@CAce@@QEAAJPEAXKEE@Z
 */

__int64 __fastcall CAce::CreateInstance(void *a1, __int64 a2, __int64 a3, __int64 a4, HLOCAL **a5)
{
  int v6; // edi
  HLOCAL *v7; // rax
  HLOCAL *v8; // rbx

  v6 = -2147024882;
  *a5 = 0LL;
  v7 = (HLOCAL *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *(_WORD *)v7 = 0;
    *((_DWORD *)v7 + 1) = 0;
    v7[1] = 0LL;
    v7[2] = 0LL;
    *((_DWORD *)v7 + 7) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *((_WORD *)v7 + 1) = 8;
    v6 = CAce::Init((CAce *)v7, a1);
    if ( v6 < 0 )
    {
      CAce::`scalar deleting destructor'(v8);
    }
    else
    {
      *a5 = v8;
    }
  }
  return (unsigned int)v6;
}
